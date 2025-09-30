#include "pose.h"

namespace {
#define DIM 18
#define EDIM 18
#define MEDIM 18
typedef void (*Hfun)(double *, double *, double *);
const static double MAHA_THRESH_4 = 7.814727903251177;
const static double MAHA_THRESH_10 = 7.814727903251177;
const static double MAHA_THRESH_13 = 7.814727903251177;
const static double MAHA_THRESH_14 = 7.814727903251177;

/******************************************************************************
 *                      Code generated with SymPy 1.14.0                      *
 *                                                                            *
 *              See http://www.sympy.org/ for more information.               *
 *                                                                            *
 *                         This file is part of 'ekf'                         *
 ******************************************************************************/
void err_fun(double *nom_x, double *delta_x, double *out_2015735458141171715) {
   out_2015735458141171715[0] = delta_x[0] + nom_x[0];
   out_2015735458141171715[1] = delta_x[1] + nom_x[1];
   out_2015735458141171715[2] = delta_x[2] + nom_x[2];
   out_2015735458141171715[3] = delta_x[3] + nom_x[3];
   out_2015735458141171715[4] = delta_x[4] + nom_x[4];
   out_2015735458141171715[5] = delta_x[5] + nom_x[5];
   out_2015735458141171715[6] = delta_x[6] + nom_x[6];
   out_2015735458141171715[7] = delta_x[7] + nom_x[7];
   out_2015735458141171715[8] = delta_x[8] + nom_x[8];
   out_2015735458141171715[9] = delta_x[9] + nom_x[9];
   out_2015735458141171715[10] = delta_x[10] + nom_x[10];
   out_2015735458141171715[11] = delta_x[11] + nom_x[11];
   out_2015735458141171715[12] = delta_x[12] + nom_x[12];
   out_2015735458141171715[13] = delta_x[13] + nom_x[13];
   out_2015735458141171715[14] = delta_x[14] + nom_x[14];
   out_2015735458141171715[15] = delta_x[15] + nom_x[15];
   out_2015735458141171715[16] = delta_x[16] + nom_x[16];
   out_2015735458141171715[17] = delta_x[17] + nom_x[17];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_5555575687782390621) {
   out_5555575687782390621[0] = -nom_x[0] + true_x[0];
   out_5555575687782390621[1] = -nom_x[1] + true_x[1];
   out_5555575687782390621[2] = -nom_x[2] + true_x[2];
   out_5555575687782390621[3] = -nom_x[3] + true_x[3];
   out_5555575687782390621[4] = -nom_x[4] + true_x[4];
   out_5555575687782390621[5] = -nom_x[5] + true_x[5];
   out_5555575687782390621[6] = -nom_x[6] + true_x[6];
   out_5555575687782390621[7] = -nom_x[7] + true_x[7];
   out_5555575687782390621[8] = -nom_x[8] + true_x[8];
   out_5555575687782390621[9] = -nom_x[9] + true_x[9];
   out_5555575687782390621[10] = -nom_x[10] + true_x[10];
   out_5555575687782390621[11] = -nom_x[11] + true_x[11];
   out_5555575687782390621[12] = -nom_x[12] + true_x[12];
   out_5555575687782390621[13] = -nom_x[13] + true_x[13];
   out_5555575687782390621[14] = -nom_x[14] + true_x[14];
   out_5555575687782390621[15] = -nom_x[15] + true_x[15];
   out_5555575687782390621[16] = -nom_x[16] + true_x[16];
   out_5555575687782390621[17] = -nom_x[17] + true_x[17];
}
void H_mod_fun(double *state, double *out_1273234967832765869) {
   out_1273234967832765869[0] = 1.0;
   out_1273234967832765869[1] = 0.0;
   out_1273234967832765869[2] = 0.0;
   out_1273234967832765869[3] = 0.0;
   out_1273234967832765869[4] = 0.0;
   out_1273234967832765869[5] = 0.0;
   out_1273234967832765869[6] = 0.0;
   out_1273234967832765869[7] = 0.0;
   out_1273234967832765869[8] = 0.0;
   out_1273234967832765869[9] = 0.0;
   out_1273234967832765869[10] = 0.0;
   out_1273234967832765869[11] = 0.0;
   out_1273234967832765869[12] = 0.0;
   out_1273234967832765869[13] = 0.0;
   out_1273234967832765869[14] = 0.0;
   out_1273234967832765869[15] = 0.0;
   out_1273234967832765869[16] = 0.0;
   out_1273234967832765869[17] = 0.0;
   out_1273234967832765869[18] = 0.0;
   out_1273234967832765869[19] = 1.0;
   out_1273234967832765869[20] = 0.0;
   out_1273234967832765869[21] = 0.0;
   out_1273234967832765869[22] = 0.0;
   out_1273234967832765869[23] = 0.0;
   out_1273234967832765869[24] = 0.0;
   out_1273234967832765869[25] = 0.0;
   out_1273234967832765869[26] = 0.0;
   out_1273234967832765869[27] = 0.0;
   out_1273234967832765869[28] = 0.0;
   out_1273234967832765869[29] = 0.0;
   out_1273234967832765869[30] = 0.0;
   out_1273234967832765869[31] = 0.0;
   out_1273234967832765869[32] = 0.0;
   out_1273234967832765869[33] = 0.0;
   out_1273234967832765869[34] = 0.0;
   out_1273234967832765869[35] = 0.0;
   out_1273234967832765869[36] = 0.0;
   out_1273234967832765869[37] = 0.0;
   out_1273234967832765869[38] = 1.0;
   out_1273234967832765869[39] = 0.0;
   out_1273234967832765869[40] = 0.0;
   out_1273234967832765869[41] = 0.0;
   out_1273234967832765869[42] = 0.0;
   out_1273234967832765869[43] = 0.0;
   out_1273234967832765869[44] = 0.0;
   out_1273234967832765869[45] = 0.0;
   out_1273234967832765869[46] = 0.0;
   out_1273234967832765869[47] = 0.0;
   out_1273234967832765869[48] = 0.0;
   out_1273234967832765869[49] = 0.0;
   out_1273234967832765869[50] = 0.0;
   out_1273234967832765869[51] = 0.0;
   out_1273234967832765869[52] = 0.0;
   out_1273234967832765869[53] = 0.0;
   out_1273234967832765869[54] = 0.0;
   out_1273234967832765869[55] = 0.0;
   out_1273234967832765869[56] = 0.0;
   out_1273234967832765869[57] = 1.0;
   out_1273234967832765869[58] = 0.0;
   out_1273234967832765869[59] = 0.0;
   out_1273234967832765869[60] = 0.0;
   out_1273234967832765869[61] = 0.0;
   out_1273234967832765869[62] = 0.0;
   out_1273234967832765869[63] = 0.0;
   out_1273234967832765869[64] = 0.0;
   out_1273234967832765869[65] = 0.0;
   out_1273234967832765869[66] = 0.0;
   out_1273234967832765869[67] = 0.0;
   out_1273234967832765869[68] = 0.0;
   out_1273234967832765869[69] = 0.0;
   out_1273234967832765869[70] = 0.0;
   out_1273234967832765869[71] = 0.0;
   out_1273234967832765869[72] = 0.0;
   out_1273234967832765869[73] = 0.0;
   out_1273234967832765869[74] = 0.0;
   out_1273234967832765869[75] = 0.0;
   out_1273234967832765869[76] = 1.0;
   out_1273234967832765869[77] = 0.0;
   out_1273234967832765869[78] = 0.0;
   out_1273234967832765869[79] = 0.0;
   out_1273234967832765869[80] = 0.0;
   out_1273234967832765869[81] = 0.0;
   out_1273234967832765869[82] = 0.0;
   out_1273234967832765869[83] = 0.0;
   out_1273234967832765869[84] = 0.0;
   out_1273234967832765869[85] = 0.0;
   out_1273234967832765869[86] = 0.0;
   out_1273234967832765869[87] = 0.0;
   out_1273234967832765869[88] = 0.0;
   out_1273234967832765869[89] = 0.0;
   out_1273234967832765869[90] = 0.0;
   out_1273234967832765869[91] = 0.0;
   out_1273234967832765869[92] = 0.0;
   out_1273234967832765869[93] = 0.0;
   out_1273234967832765869[94] = 0.0;
   out_1273234967832765869[95] = 1.0;
   out_1273234967832765869[96] = 0.0;
   out_1273234967832765869[97] = 0.0;
   out_1273234967832765869[98] = 0.0;
   out_1273234967832765869[99] = 0.0;
   out_1273234967832765869[100] = 0.0;
   out_1273234967832765869[101] = 0.0;
   out_1273234967832765869[102] = 0.0;
   out_1273234967832765869[103] = 0.0;
   out_1273234967832765869[104] = 0.0;
   out_1273234967832765869[105] = 0.0;
   out_1273234967832765869[106] = 0.0;
   out_1273234967832765869[107] = 0.0;
   out_1273234967832765869[108] = 0.0;
   out_1273234967832765869[109] = 0.0;
   out_1273234967832765869[110] = 0.0;
   out_1273234967832765869[111] = 0.0;
   out_1273234967832765869[112] = 0.0;
   out_1273234967832765869[113] = 0.0;
   out_1273234967832765869[114] = 1.0;
   out_1273234967832765869[115] = 0.0;
   out_1273234967832765869[116] = 0.0;
   out_1273234967832765869[117] = 0.0;
   out_1273234967832765869[118] = 0.0;
   out_1273234967832765869[119] = 0.0;
   out_1273234967832765869[120] = 0.0;
   out_1273234967832765869[121] = 0.0;
   out_1273234967832765869[122] = 0.0;
   out_1273234967832765869[123] = 0.0;
   out_1273234967832765869[124] = 0.0;
   out_1273234967832765869[125] = 0.0;
   out_1273234967832765869[126] = 0.0;
   out_1273234967832765869[127] = 0.0;
   out_1273234967832765869[128] = 0.0;
   out_1273234967832765869[129] = 0.0;
   out_1273234967832765869[130] = 0.0;
   out_1273234967832765869[131] = 0.0;
   out_1273234967832765869[132] = 0.0;
   out_1273234967832765869[133] = 1.0;
   out_1273234967832765869[134] = 0.0;
   out_1273234967832765869[135] = 0.0;
   out_1273234967832765869[136] = 0.0;
   out_1273234967832765869[137] = 0.0;
   out_1273234967832765869[138] = 0.0;
   out_1273234967832765869[139] = 0.0;
   out_1273234967832765869[140] = 0.0;
   out_1273234967832765869[141] = 0.0;
   out_1273234967832765869[142] = 0.0;
   out_1273234967832765869[143] = 0.0;
   out_1273234967832765869[144] = 0.0;
   out_1273234967832765869[145] = 0.0;
   out_1273234967832765869[146] = 0.0;
   out_1273234967832765869[147] = 0.0;
   out_1273234967832765869[148] = 0.0;
   out_1273234967832765869[149] = 0.0;
   out_1273234967832765869[150] = 0.0;
   out_1273234967832765869[151] = 0.0;
   out_1273234967832765869[152] = 1.0;
   out_1273234967832765869[153] = 0.0;
   out_1273234967832765869[154] = 0.0;
   out_1273234967832765869[155] = 0.0;
   out_1273234967832765869[156] = 0.0;
   out_1273234967832765869[157] = 0.0;
   out_1273234967832765869[158] = 0.0;
   out_1273234967832765869[159] = 0.0;
   out_1273234967832765869[160] = 0.0;
   out_1273234967832765869[161] = 0.0;
   out_1273234967832765869[162] = 0.0;
   out_1273234967832765869[163] = 0.0;
   out_1273234967832765869[164] = 0.0;
   out_1273234967832765869[165] = 0.0;
   out_1273234967832765869[166] = 0.0;
   out_1273234967832765869[167] = 0.0;
   out_1273234967832765869[168] = 0.0;
   out_1273234967832765869[169] = 0.0;
   out_1273234967832765869[170] = 0.0;
   out_1273234967832765869[171] = 1.0;
   out_1273234967832765869[172] = 0.0;
   out_1273234967832765869[173] = 0.0;
   out_1273234967832765869[174] = 0.0;
   out_1273234967832765869[175] = 0.0;
   out_1273234967832765869[176] = 0.0;
   out_1273234967832765869[177] = 0.0;
   out_1273234967832765869[178] = 0.0;
   out_1273234967832765869[179] = 0.0;
   out_1273234967832765869[180] = 0.0;
   out_1273234967832765869[181] = 0.0;
   out_1273234967832765869[182] = 0.0;
   out_1273234967832765869[183] = 0.0;
   out_1273234967832765869[184] = 0.0;
   out_1273234967832765869[185] = 0.0;
   out_1273234967832765869[186] = 0.0;
   out_1273234967832765869[187] = 0.0;
   out_1273234967832765869[188] = 0.0;
   out_1273234967832765869[189] = 0.0;
   out_1273234967832765869[190] = 1.0;
   out_1273234967832765869[191] = 0.0;
   out_1273234967832765869[192] = 0.0;
   out_1273234967832765869[193] = 0.0;
   out_1273234967832765869[194] = 0.0;
   out_1273234967832765869[195] = 0.0;
   out_1273234967832765869[196] = 0.0;
   out_1273234967832765869[197] = 0.0;
   out_1273234967832765869[198] = 0.0;
   out_1273234967832765869[199] = 0.0;
   out_1273234967832765869[200] = 0.0;
   out_1273234967832765869[201] = 0.0;
   out_1273234967832765869[202] = 0.0;
   out_1273234967832765869[203] = 0.0;
   out_1273234967832765869[204] = 0.0;
   out_1273234967832765869[205] = 0.0;
   out_1273234967832765869[206] = 0.0;
   out_1273234967832765869[207] = 0.0;
   out_1273234967832765869[208] = 0.0;
   out_1273234967832765869[209] = 1.0;
   out_1273234967832765869[210] = 0.0;
   out_1273234967832765869[211] = 0.0;
   out_1273234967832765869[212] = 0.0;
   out_1273234967832765869[213] = 0.0;
   out_1273234967832765869[214] = 0.0;
   out_1273234967832765869[215] = 0.0;
   out_1273234967832765869[216] = 0.0;
   out_1273234967832765869[217] = 0.0;
   out_1273234967832765869[218] = 0.0;
   out_1273234967832765869[219] = 0.0;
   out_1273234967832765869[220] = 0.0;
   out_1273234967832765869[221] = 0.0;
   out_1273234967832765869[222] = 0.0;
   out_1273234967832765869[223] = 0.0;
   out_1273234967832765869[224] = 0.0;
   out_1273234967832765869[225] = 0.0;
   out_1273234967832765869[226] = 0.0;
   out_1273234967832765869[227] = 0.0;
   out_1273234967832765869[228] = 1.0;
   out_1273234967832765869[229] = 0.0;
   out_1273234967832765869[230] = 0.0;
   out_1273234967832765869[231] = 0.0;
   out_1273234967832765869[232] = 0.0;
   out_1273234967832765869[233] = 0.0;
   out_1273234967832765869[234] = 0.0;
   out_1273234967832765869[235] = 0.0;
   out_1273234967832765869[236] = 0.0;
   out_1273234967832765869[237] = 0.0;
   out_1273234967832765869[238] = 0.0;
   out_1273234967832765869[239] = 0.0;
   out_1273234967832765869[240] = 0.0;
   out_1273234967832765869[241] = 0.0;
   out_1273234967832765869[242] = 0.0;
   out_1273234967832765869[243] = 0.0;
   out_1273234967832765869[244] = 0.0;
   out_1273234967832765869[245] = 0.0;
   out_1273234967832765869[246] = 0.0;
   out_1273234967832765869[247] = 1.0;
   out_1273234967832765869[248] = 0.0;
   out_1273234967832765869[249] = 0.0;
   out_1273234967832765869[250] = 0.0;
   out_1273234967832765869[251] = 0.0;
   out_1273234967832765869[252] = 0.0;
   out_1273234967832765869[253] = 0.0;
   out_1273234967832765869[254] = 0.0;
   out_1273234967832765869[255] = 0.0;
   out_1273234967832765869[256] = 0.0;
   out_1273234967832765869[257] = 0.0;
   out_1273234967832765869[258] = 0.0;
   out_1273234967832765869[259] = 0.0;
   out_1273234967832765869[260] = 0.0;
   out_1273234967832765869[261] = 0.0;
   out_1273234967832765869[262] = 0.0;
   out_1273234967832765869[263] = 0.0;
   out_1273234967832765869[264] = 0.0;
   out_1273234967832765869[265] = 0.0;
   out_1273234967832765869[266] = 1.0;
   out_1273234967832765869[267] = 0.0;
   out_1273234967832765869[268] = 0.0;
   out_1273234967832765869[269] = 0.0;
   out_1273234967832765869[270] = 0.0;
   out_1273234967832765869[271] = 0.0;
   out_1273234967832765869[272] = 0.0;
   out_1273234967832765869[273] = 0.0;
   out_1273234967832765869[274] = 0.0;
   out_1273234967832765869[275] = 0.0;
   out_1273234967832765869[276] = 0.0;
   out_1273234967832765869[277] = 0.0;
   out_1273234967832765869[278] = 0.0;
   out_1273234967832765869[279] = 0.0;
   out_1273234967832765869[280] = 0.0;
   out_1273234967832765869[281] = 0.0;
   out_1273234967832765869[282] = 0.0;
   out_1273234967832765869[283] = 0.0;
   out_1273234967832765869[284] = 0.0;
   out_1273234967832765869[285] = 1.0;
   out_1273234967832765869[286] = 0.0;
   out_1273234967832765869[287] = 0.0;
   out_1273234967832765869[288] = 0.0;
   out_1273234967832765869[289] = 0.0;
   out_1273234967832765869[290] = 0.0;
   out_1273234967832765869[291] = 0.0;
   out_1273234967832765869[292] = 0.0;
   out_1273234967832765869[293] = 0.0;
   out_1273234967832765869[294] = 0.0;
   out_1273234967832765869[295] = 0.0;
   out_1273234967832765869[296] = 0.0;
   out_1273234967832765869[297] = 0.0;
   out_1273234967832765869[298] = 0.0;
   out_1273234967832765869[299] = 0.0;
   out_1273234967832765869[300] = 0.0;
   out_1273234967832765869[301] = 0.0;
   out_1273234967832765869[302] = 0.0;
   out_1273234967832765869[303] = 0.0;
   out_1273234967832765869[304] = 1.0;
   out_1273234967832765869[305] = 0.0;
   out_1273234967832765869[306] = 0.0;
   out_1273234967832765869[307] = 0.0;
   out_1273234967832765869[308] = 0.0;
   out_1273234967832765869[309] = 0.0;
   out_1273234967832765869[310] = 0.0;
   out_1273234967832765869[311] = 0.0;
   out_1273234967832765869[312] = 0.0;
   out_1273234967832765869[313] = 0.0;
   out_1273234967832765869[314] = 0.0;
   out_1273234967832765869[315] = 0.0;
   out_1273234967832765869[316] = 0.0;
   out_1273234967832765869[317] = 0.0;
   out_1273234967832765869[318] = 0.0;
   out_1273234967832765869[319] = 0.0;
   out_1273234967832765869[320] = 0.0;
   out_1273234967832765869[321] = 0.0;
   out_1273234967832765869[322] = 0.0;
   out_1273234967832765869[323] = 1.0;
}
void f_fun(double *state, double dt, double *out_3371651708176281428) {
   out_3371651708176281428[0] = atan2((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), -(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]));
   out_3371651708176281428[1] = asin(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]));
   out_3371651708176281428[2] = atan2(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), -(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]));
   out_3371651708176281428[3] = dt*state[12] + state[3];
   out_3371651708176281428[4] = dt*state[13] + state[4];
   out_3371651708176281428[5] = dt*state[14] + state[5];
   out_3371651708176281428[6] = state[6];
   out_3371651708176281428[7] = state[7];
   out_3371651708176281428[8] = state[8];
   out_3371651708176281428[9] = state[9];
   out_3371651708176281428[10] = state[10];
   out_3371651708176281428[11] = state[11];
   out_3371651708176281428[12] = state[12];
   out_3371651708176281428[13] = state[13];
   out_3371651708176281428[14] = state[14];
   out_3371651708176281428[15] = state[15];
   out_3371651708176281428[16] = state[16];
   out_3371651708176281428[17] = state[17];
}
void F_fun(double *state, double dt, double *out_439027869069120119) {
   out_439027869069120119[0] = ((-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*cos(state[0])*cos(state[1]) - sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*cos(state[0])*cos(state[1]) - sin(dt*state[6])*sin(state[0])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_439027869069120119[1] = ((-sin(dt*state[6])*sin(dt*state[8]) - sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*cos(state[1]) - (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*sin(state[1]) - sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(state[0]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*sin(state[1]) + (-sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) + sin(dt*state[8])*cos(dt*state[6]))*cos(state[1]) - sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(state[0]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_439027869069120119[2] = 0;
   out_439027869069120119[3] = 0;
   out_439027869069120119[4] = 0;
   out_439027869069120119[5] = 0;
   out_439027869069120119[6] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(dt*cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) - dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_439027869069120119[7] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*sin(dt*state[7])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[6])*sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) - dt*sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[7])*cos(dt*state[6])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[8])*sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]) - dt*sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_439027869069120119[8] = ((dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((dt*sin(dt*state[6])*sin(dt*state[8]) + dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_439027869069120119[9] = 0;
   out_439027869069120119[10] = 0;
   out_439027869069120119[11] = 0;
   out_439027869069120119[12] = 0;
   out_439027869069120119[13] = 0;
   out_439027869069120119[14] = 0;
   out_439027869069120119[15] = 0;
   out_439027869069120119[16] = 0;
   out_439027869069120119[17] = 0;
   out_439027869069120119[18] = (-sin(dt*state[7])*sin(state[0])*cos(state[1]) - sin(dt*state[8])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_439027869069120119[19] = (-sin(dt*state[7])*sin(state[1])*cos(state[0]) + sin(dt*state[8])*sin(state[0])*sin(state[1])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_439027869069120119[20] = 0;
   out_439027869069120119[21] = 0;
   out_439027869069120119[22] = 0;
   out_439027869069120119[23] = 0;
   out_439027869069120119[24] = 0;
   out_439027869069120119[25] = (dt*sin(dt*state[7])*sin(dt*state[8])*sin(state[0])*cos(state[1]) - dt*sin(dt*state[7])*sin(state[1])*cos(dt*state[8]) + dt*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_439027869069120119[26] = (-dt*sin(dt*state[8])*sin(state[1])*cos(dt*state[7]) - dt*sin(state[0])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_439027869069120119[27] = 0;
   out_439027869069120119[28] = 0;
   out_439027869069120119[29] = 0;
   out_439027869069120119[30] = 0;
   out_439027869069120119[31] = 0;
   out_439027869069120119[32] = 0;
   out_439027869069120119[33] = 0;
   out_439027869069120119[34] = 0;
   out_439027869069120119[35] = 0;
   out_439027869069120119[36] = ((sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_439027869069120119[37] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-sin(dt*state[7])*sin(state[2])*cos(state[0])*cos(state[1]) + sin(dt*state[8])*sin(state[0])*sin(state[2])*cos(dt*state[7])*cos(state[1]) - sin(state[1])*sin(state[2])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(-sin(dt*state[7])*cos(state[0])*cos(state[1])*cos(state[2]) + sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1])*cos(state[2]) - sin(state[1])*cos(dt*state[7])*cos(dt*state[8])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_439027869069120119[38] = ((-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (-sin(state[0])*sin(state[1])*sin(state[2]) - cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_439027869069120119[39] = 0;
   out_439027869069120119[40] = 0;
   out_439027869069120119[41] = 0;
   out_439027869069120119[42] = 0;
   out_439027869069120119[43] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(dt*(sin(state[0])*cos(state[2]) - sin(state[1])*sin(state[2])*cos(state[0]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*sin(state[2])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(dt*(-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_439027869069120119[44] = (dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*sin(state[2])*cos(dt*state[7])*cos(state[1]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + (dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[7])*cos(state[1])*cos(state[2]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_439027869069120119[45] = 0;
   out_439027869069120119[46] = 0;
   out_439027869069120119[47] = 0;
   out_439027869069120119[48] = 0;
   out_439027869069120119[49] = 0;
   out_439027869069120119[50] = 0;
   out_439027869069120119[51] = 0;
   out_439027869069120119[52] = 0;
   out_439027869069120119[53] = 0;
   out_439027869069120119[54] = 0;
   out_439027869069120119[55] = 0;
   out_439027869069120119[56] = 0;
   out_439027869069120119[57] = 1;
   out_439027869069120119[58] = 0;
   out_439027869069120119[59] = 0;
   out_439027869069120119[60] = 0;
   out_439027869069120119[61] = 0;
   out_439027869069120119[62] = 0;
   out_439027869069120119[63] = 0;
   out_439027869069120119[64] = 0;
   out_439027869069120119[65] = 0;
   out_439027869069120119[66] = dt;
   out_439027869069120119[67] = 0;
   out_439027869069120119[68] = 0;
   out_439027869069120119[69] = 0;
   out_439027869069120119[70] = 0;
   out_439027869069120119[71] = 0;
   out_439027869069120119[72] = 0;
   out_439027869069120119[73] = 0;
   out_439027869069120119[74] = 0;
   out_439027869069120119[75] = 0;
   out_439027869069120119[76] = 1;
   out_439027869069120119[77] = 0;
   out_439027869069120119[78] = 0;
   out_439027869069120119[79] = 0;
   out_439027869069120119[80] = 0;
   out_439027869069120119[81] = 0;
   out_439027869069120119[82] = 0;
   out_439027869069120119[83] = 0;
   out_439027869069120119[84] = 0;
   out_439027869069120119[85] = dt;
   out_439027869069120119[86] = 0;
   out_439027869069120119[87] = 0;
   out_439027869069120119[88] = 0;
   out_439027869069120119[89] = 0;
   out_439027869069120119[90] = 0;
   out_439027869069120119[91] = 0;
   out_439027869069120119[92] = 0;
   out_439027869069120119[93] = 0;
   out_439027869069120119[94] = 0;
   out_439027869069120119[95] = 1;
   out_439027869069120119[96] = 0;
   out_439027869069120119[97] = 0;
   out_439027869069120119[98] = 0;
   out_439027869069120119[99] = 0;
   out_439027869069120119[100] = 0;
   out_439027869069120119[101] = 0;
   out_439027869069120119[102] = 0;
   out_439027869069120119[103] = 0;
   out_439027869069120119[104] = dt;
   out_439027869069120119[105] = 0;
   out_439027869069120119[106] = 0;
   out_439027869069120119[107] = 0;
   out_439027869069120119[108] = 0;
   out_439027869069120119[109] = 0;
   out_439027869069120119[110] = 0;
   out_439027869069120119[111] = 0;
   out_439027869069120119[112] = 0;
   out_439027869069120119[113] = 0;
   out_439027869069120119[114] = 1;
   out_439027869069120119[115] = 0;
   out_439027869069120119[116] = 0;
   out_439027869069120119[117] = 0;
   out_439027869069120119[118] = 0;
   out_439027869069120119[119] = 0;
   out_439027869069120119[120] = 0;
   out_439027869069120119[121] = 0;
   out_439027869069120119[122] = 0;
   out_439027869069120119[123] = 0;
   out_439027869069120119[124] = 0;
   out_439027869069120119[125] = 0;
   out_439027869069120119[126] = 0;
   out_439027869069120119[127] = 0;
   out_439027869069120119[128] = 0;
   out_439027869069120119[129] = 0;
   out_439027869069120119[130] = 0;
   out_439027869069120119[131] = 0;
   out_439027869069120119[132] = 0;
   out_439027869069120119[133] = 1;
   out_439027869069120119[134] = 0;
   out_439027869069120119[135] = 0;
   out_439027869069120119[136] = 0;
   out_439027869069120119[137] = 0;
   out_439027869069120119[138] = 0;
   out_439027869069120119[139] = 0;
   out_439027869069120119[140] = 0;
   out_439027869069120119[141] = 0;
   out_439027869069120119[142] = 0;
   out_439027869069120119[143] = 0;
   out_439027869069120119[144] = 0;
   out_439027869069120119[145] = 0;
   out_439027869069120119[146] = 0;
   out_439027869069120119[147] = 0;
   out_439027869069120119[148] = 0;
   out_439027869069120119[149] = 0;
   out_439027869069120119[150] = 0;
   out_439027869069120119[151] = 0;
   out_439027869069120119[152] = 1;
   out_439027869069120119[153] = 0;
   out_439027869069120119[154] = 0;
   out_439027869069120119[155] = 0;
   out_439027869069120119[156] = 0;
   out_439027869069120119[157] = 0;
   out_439027869069120119[158] = 0;
   out_439027869069120119[159] = 0;
   out_439027869069120119[160] = 0;
   out_439027869069120119[161] = 0;
   out_439027869069120119[162] = 0;
   out_439027869069120119[163] = 0;
   out_439027869069120119[164] = 0;
   out_439027869069120119[165] = 0;
   out_439027869069120119[166] = 0;
   out_439027869069120119[167] = 0;
   out_439027869069120119[168] = 0;
   out_439027869069120119[169] = 0;
   out_439027869069120119[170] = 0;
   out_439027869069120119[171] = 1;
   out_439027869069120119[172] = 0;
   out_439027869069120119[173] = 0;
   out_439027869069120119[174] = 0;
   out_439027869069120119[175] = 0;
   out_439027869069120119[176] = 0;
   out_439027869069120119[177] = 0;
   out_439027869069120119[178] = 0;
   out_439027869069120119[179] = 0;
   out_439027869069120119[180] = 0;
   out_439027869069120119[181] = 0;
   out_439027869069120119[182] = 0;
   out_439027869069120119[183] = 0;
   out_439027869069120119[184] = 0;
   out_439027869069120119[185] = 0;
   out_439027869069120119[186] = 0;
   out_439027869069120119[187] = 0;
   out_439027869069120119[188] = 0;
   out_439027869069120119[189] = 0;
   out_439027869069120119[190] = 1;
   out_439027869069120119[191] = 0;
   out_439027869069120119[192] = 0;
   out_439027869069120119[193] = 0;
   out_439027869069120119[194] = 0;
   out_439027869069120119[195] = 0;
   out_439027869069120119[196] = 0;
   out_439027869069120119[197] = 0;
   out_439027869069120119[198] = 0;
   out_439027869069120119[199] = 0;
   out_439027869069120119[200] = 0;
   out_439027869069120119[201] = 0;
   out_439027869069120119[202] = 0;
   out_439027869069120119[203] = 0;
   out_439027869069120119[204] = 0;
   out_439027869069120119[205] = 0;
   out_439027869069120119[206] = 0;
   out_439027869069120119[207] = 0;
   out_439027869069120119[208] = 0;
   out_439027869069120119[209] = 1;
   out_439027869069120119[210] = 0;
   out_439027869069120119[211] = 0;
   out_439027869069120119[212] = 0;
   out_439027869069120119[213] = 0;
   out_439027869069120119[214] = 0;
   out_439027869069120119[215] = 0;
   out_439027869069120119[216] = 0;
   out_439027869069120119[217] = 0;
   out_439027869069120119[218] = 0;
   out_439027869069120119[219] = 0;
   out_439027869069120119[220] = 0;
   out_439027869069120119[221] = 0;
   out_439027869069120119[222] = 0;
   out_439027869069120119[223] = 0;
   out_439027869069120119[224] = 0;
   out_439027869069120119[225] = 0;
   out_439027869069120119[226] = 0;
   out_439027869069120119[227] = 0;
   out_439027869069120119[228] = 1;
   out_439027869069120119[229] = 0;
   out_439027869069120119[230] = 0;
   out_439027869069120119[231] = 0;
   out_439027869069120119[232] = 0;
   out_439027869069120119[233] = 0;
   out_439027869069120119[234] = 0;
   out_439027869069120119[235] = 0;
   out_439027869069120119[236] = 0;
   out_439027869069120119[237] = 0;
   out_439027869069120119[238] = 0;
   out_439027869069120119[239] = 0;
   out_439027869069120119[240] = 0;
   out_439027869069120119[241] = 0;
   out_439027869069120119[242] = 0;
   out_439027869069120119[243] = 0;
   out_439027869069120119[244] = 0;
   out_439027869069120119[245] = 0;
   out_439027869069120119[246] = 0;
   out_439027869069120119[247] = 1;
   out_439027869069120119[248] = 0;
   out_439027869069120119[249] = 0;
   out_439027869069120119[250] = 0;
   out_439027869069120119[251] = 0;
   out_439027869069120119[252] = 0;
   out_439027869069120119[253] = 0;
   out_439027869069120119[254] = 0;
   out_439027869069120119[255] = 0;
   out_439027869069120119[256] = 0;
   out_439027869069120119[257] = 0;
   out_439027869069120119[258] = 0;
   out_439027869069120119[259] = 0;
   out_439027869069120119[260] = 0;
   out_439027869069120119[261] = 0;
   out_439027869069120119[262] = 0;
   out_439027869069120119[263] = 0;
   out_439027869069120119[264] = 0;
   out_439027869069120119[265] = 0;
   out_439027869069120119[266] = 1;
   out_439027869069120119[267] = 0;
   out_439027869069120119[268] = 0;
   out_439027869069120119[269] = 0;
   out_439027869069120119[270] = 0;
   out_439027869069120119[271] = 0;
   out_439027869069120119[272] = 0;
   out_439027869069120119[273] = 0;
   out_439027869069120119[274] = 0;
   out_439027869069120119[275] = 0;
   out_439027869069120119[276] = 0;
   out_439027869069120119[277] = 0;
   out_439027869069120119[278] = 0;
   out_439027869069120119[279] = 0;
   out_439027869069120119[280] = 0;
   out_439027869069120119[281] = 0;
   out_439027869069120119[282] = 0;
   out_439027869069120119[283] = 0;
   out_439027869069120119[284] = 0;
   out_439027869069120119[285] = 1;
   out_439027869069120119[286] = 0;
   out_439027869069120119[287] = 0;
   out_439027869069120119[288] = 0;
   out_439027869069120119[289] = 0;
   out_439027869069120119[290] = 0;
   out_439027869069120119[291] = 0;
   out_439027869069120119[292] = 0;
   out_439027869069120119[293] = 0;
   out_439027869069120119[294] = 0;
   out_439027869069120119[295] = 0;
   out_439027869069120119[296] = 0;
   out_439027869069120119[297] = 0;
   out_439027869069120119[298] = 0;
   out_439027869069120119[299] = 0;
   out_439027869069120119[300] = 0;
   out_439027869069120119[301] = 0;
   out_439027869069120119[302] = 0;
   out_439027869069120119[303] = 0;
   out_439027869069120119[304] = 1;
   out_439027869069120119[305] = 0;
   out_439027869069120119[306] = 0;
   out_439027869069120119[307] = 0;
   out_439027869069120119[308] = 0;
   out_439027869069120119[309] = 0;
   out_439027869069120119[310] = 0;
   out_439027869069120119[311] = 0;
   out_439027869069120119[312] = 0;
   out_439027869069120119[313] = 0;
   out_439027869069120119[314] = 0;
   out_439027869069120119[315] = 0;
   out_439027869069120119[316] = 0;
   out_439027869069120119[317] = 0;
   out_439027869069120119[318] = 0;
   out_439027869069120119[319] = 0;
   out_439027869069120119[320] = 0;
   out_439027869069120119[321] = 0;
   out_439027869069120119[322] = 0;
   out_439027869069120119[323] = 1;
}
void h_4(double *state, double *unused, double *out_8185561814417681924) {
   out_8185561814417681924[0] = state[6] + state[9];
   out_8185561814417681924[1] = state[7] + state[10];
   out_8185561814417681924[2] = state[8] + state[11];
}
void H_4(double *state, double *unused, double *out_6927069916140458898) {
   out_6927069916140458898[0] = 0;
   out_6927069916140458898[1] = 0;
   out_6927069916140458898[2] = 0;
   out_6927069916140458898[3] = 0;
   out_6927069916140458898[4] = 0;
   out_6927069916140458898[5] = 0;
   out_6927069916140458898[6] = 1;
   out_6927069916140458898[7] = 0;
   out_6927069916140458898[8] = 0;
   out_6927069916140458898[9] = 1;
   out_6927069916140458898[10] = 0;
   out_6927069916140458898[11] = 0;
   out_6927069916140458898[12] = 0;
   out_6927069916140458898[13] = 0;
   out_6927069916140458898[14] = 0;
   out_6927069916140458898[15] = 0;
   out_6927069916140458898[16] = 0;
   out_6927069916140458898[17] = 0;
   out_6927069916140458898[18] = 0;
   out_6927069916140458898[19] = 0;
   out_6927069916140458898[20] = 0;
   out_6927069916140458898[21] = 0;
   out_6927069916140458898[22] = 0;
   out_6927069916140458898[23] = 0;
   out_6927069916140458898[24] = 0;
   out_6927069916140458898[25] = 1;
   out_6927069916140458898[26] = 0;
   out_6927069916140458898[27] = 0;
   out_6927069916140458898[28] = 1;
   out_6927069916140458898[29] = 0;
   out_6927069916140458898[30] = 0;
   out_6927069916140458898[31] = 0;
   out_6927069916140458898[32] = 0;
   out_6927069916140458898[33] = 0;
   out_6927069916140458898[34] = 0;
   out_6927069916140458898[35] = 0;
   out_6927069916140458898[36] = 0;
   out_6927069916140458898[37] = 0;
   out_6927069916140458898[38] = 0;
   out_6927069916140458898[39] = 0;
   out_6927069916140458898[40] = 0;
   out_6927069916140458898[41] = 0;
   out_6927069916140458898[42] = 0;
   out_6927069916140458898[43] = 0;
   out_6927069916140458898[44] = 1;
   out_6927069916140458898[45] = 0;
   out_6927069916140458898[46] = 0;
   out_6927069916140458898[47] = 1;
   out_6927069916140458898[48] = 0;
   out_6927069916140458898[49] = 0;
   out_6927069916140458898[50] = 0;
   out_6927069916140458898[51] = 0;
   out_6927069916140458898[52] = 0;
   out_6927069916140458898[53] = 0;
}
void h_10(double *state, double *unused, double *out_204029970749808156) {
   out_204029970749808156[0] = 9.8100000000000005*sin(state[1]) - state[4]*state[8] + state[5]*state[7] + state[12] + state[15];
   out_204029970749808156[1] = -9.8100000000000005*sin(state[0])*cos(state[1]) + state[3]*state[8] - state[5]*state[6] + state[13] + state[16];
   out_204029970749808156[2] = -9.8100000000000005*cos(state[0])*cos(state[1]) - state[3]*state[7] + state[4]*state[6] + state[14] + state[17];
}
void H_10(double *state, double *unused, double *out_558863537272044694) {
   out_558863537272044694[0] = 0;
   out_558863537272044694[1] = 9.8100000000000005*cos(state[1]);
   out_558863537272044694[2] = 0;
   out_558863537272044694[3] = 0;
   out_558863537272044694[4] = -state[8];
   out_558863537272044694[5] = state[7];
   out_558863537272044694[6] = 0;
   out_558863537272044694[7] = state[5];
   out_558863537272044694[8] = -state[4];
   out_558863537272044694[9] = 0;
   out_558863537272044694[10] = 0;
   out_558863537272044694[11] = 0;
   out_558863537272044694[12] = 1;
   out_558863537272044694[13] = 0;
   out_558863537272044694[14] = 0;
   out_558863537272044694[15] = 1;
   out_558863537272044694[16] = 0;
   out_558863537272044694[17] = 0;
   out_558863537272044694[18] = -9.8100000000000005*cos(state[0])*cos(state[1]);
   out_558863537272044694[19] = 9.8100000000000005*sin(state[0])*sin(state[1]);
   out_558863537272044694[20] = 0;
   out_558863537272044694[21] = state[8];
   out_558863537272044694[22] = 0;
   out_558863537272044694[23] = -state[6];
   out_558863537272044694[24] = -state[5];
   out_558863537272044694[25] = 0;
   out_558863537272044694[26] = state[3];
   out_558863537272044694[27] = 0;
   out_558863537272044694[28] = 0;
   out_558863537272044694[29] = 0;
   out_558863537272044694[30] = 0;
   out_558863537272044694[31] = 1;
   out_558863537272044694[32] = 0;
   out_558863537272044694[33] = 0;
   out_558863537272044694[34] = 1;
   out_558863537272044694[35] = 0;
   out_558863537272044694[36] = 9.8100000000000005*sin(state[0])*cos(state[1]);
   out_558863537272044694[37] = 9.8100000000000005*sin(state[1])*cos(state[0]);
   out_558863537272044694[38] = 0;
   out_558863537272044694[39] = -state[7];
   out_558863537272044694[40] = state[6];
   out_558863537272044694[41] = 0;
   out_558863537272044694[42] = state[4];
   out_558863537272044694[43] = -state[3];
   out_558863537272044694[44] = 0;
   out_558863537272044694[45] = 0;
   out_558863537272044694[46] = 0;
   out_558863537272044694[47] = 0;
   out_558863537272044694[48] = 0;
   out_558863537272044694[49] = 0;
   out_558863537272044694[50] = 1;
   out_558863537272044694[51] = 0;
   out_558863537272044694[52] = 0;
   out_558863537272044694[53] = 1;
}
void h_13(double *state, double *unused, double *out_5587468221738299535) {
   out_5587468221738299535[0] = state[3];
   out_5587468221738299535[1] = state[4];
   out_5587468221738299535[2] = state[5];
}
void H_13(double *state, double *unused, double *out_3909042949252391789) {
   out_3909042949252391789[0] = 0;
   out_3909042949252391789[1] = 0;
   out_3909042949252391789[2] = 0;
   out_3909042949252391789[3] = 1;
   out_3909042949252391789[4] = 0;
   out_3909042949252391789[5] = 0;
   out_3909042949252391789[6] = 0;
   out_3909042949252391789[7] = 0;
   out_3909042949252391789[8] = 0;
   out_3909042949252391789[9] = 0;
   out_3909042949252391789[10] = 0;
   out_3909042949252391789[11] = 0;
   out_3909042949252391789[12] = 0;
   out_3909042949252391789[13] = 0;
   out_3909042949252391789[14] = 0;
   out_3909042949252391789[15] = 0;
   out_3909042949252391789[16] = 0;
   out_3909042949252391789[17] = 0;
   out_3909042949252391789[18] = 0;
   out_3909042949252391789[19] = 0;
   out_3909042949252391789[20] = 0;
   out_3909042949252391789[21] = 0;
   out_3909042949252391789[22] = 1;
   out_3909042949252391789[23] = 0;
   out_3909042949252391789[24] = 0;
   out_3909042949252391789[25] = 0;
   out_3909042949252391789[26] = 0;
   out_3909042949252391789[27] = 0;
   out_3909042949252391789[28] = 0;
   out_3909042949252391789[29] = 0;
   out_3909042949252391789[30] = 0;
   out_3909042949252391789[31] = 0;
   out_3909042949252391789[32] = 0;
   out_3909042949252391789[33] = 0;
   out_3909042949252391789[34] = 0;
   out_3909042949252391789[35] = 0;
   out_3909042949252391789[36] = 0;
   out_3909042949252391789[37] = 0;
   out_3909042949252391789[38] = 0;
   out_3909042949252391789[39] = 0;
   out_3909042949252391789[40] = 0;
   out_3909042949252391789[41] = 1;
   out_3909042949252391789[42] = 0;
   out_3909042949252391789[43] = 0;
   out_3909042949252391789[44] = 0;
   out_3909042949252391789[45] = 0;
   out_3909042949252391789[46] = 0;
   out_3909042949252391789[47] = 0;
   out_3909042949252391789[48] = 0;
   out_3909042949252391789[49] = 0;
   out_3909042949252391789[50] = 0;
   out_3909042949252391789[51] = 0;
   out_3909042949252391789[52] = 0;
   out_3909042949252391789[53] = 0;
}
void h_14(double *state, double *unused, double *out_3363860537731607121) {
   out_3363860537731607121[0] = state[6];
   out_3363860537731607121[1] = state[7];
   out_3363860537731607121[2] = state[8];
}
void H_14(double *state, double *unused, double *out_7556433301229608189) {
   out_7556433301229608189[0] = 0;
   out_7556433301229608189[1] = 0;
   out_7556433301229608189[2] = 0;
   out_7556433301229608189[3] = 0;
   out_7556433301229608189[4] = 0;
   out_7556433301229608189[5] = 0;
   out_7556433301229608189[6] = 1;
   out_7556433301229608189[7] = 0;
   out_7556433301229608189[8] = 0;
   out_7556433301229608189[9] = 0;
   out_7556433301229608189[10] = 0;
   out_7556433301229608189[11] = 0;
   out_7556433301229608189[12] = 0;
   out_7556433301229608189[13] = 0;
   out_7556433301229608189[14] = 0;
   out_7556433301229608189[15] = 0;
   out_7556433301229608189[16] = 0;
   out_7556433301229608189[17] = 0;
   out_7556433301229608189[18] = 0;
   out_7556433301229608189[19] = 0;
   out_7556433301229608189[20] = 0;
   out_7556433301229608189[21] = 0;
   out_7556433301229608189[22] = 0;
   out_7556433301229608189[23] = 0;
   out_7556433301229608189[24] = 0;
   out_7556433301229608189[25] = 1;
   out_7556433301229608189[26] = 0;
   out_7556433301229608189[27] = 0;
   out_7556433301229608189[28] = 0;
   out_7556433301229608189[29] = 0;
   out_7556433301229608189[30] = 0;
   out_7556433301229608189[31] = 0;
   out_7556433301229608189[32] = 0;
   out_7556433301229608189[33] = 0;
   out_7556433301229608189[34] = 0;
   out_7556433301229608189[35] = 0;
   out_7556433301229608189[36] = 0;
   out_7556433301229608189[37] = 0;
   out_7556433301229608189[38] = 0;
   out_7556433301229608189[39] = 0;
   out_7556433301229608189[40] = 0;
   out_7556433301229608189[41] = 0;
   out_7556433301229608189[42] = 0;
   out_7556433301229608189[43] = 0;
   out_7556433301229608189[44] = 1;
   out_7556433301229608189[45] = 0;
   out_7556433301229608189[46] = 0;
   out_7556433301229608189[47] = 0;
   out_7556433301229608189[48] = 0;
   out_7556433301229608189[49] = 0;
   out_7556433301229608189[50] = 0;
   out_7556433301229608189[51] = 0;
   out_7556433301229608189[52] = 0;
   out_7556433301229608189[53] = 0;
}
#include <eigen3/Eigen/Dense>
#include <iostream>

typedef Eigen::Matrix<double, DIM, DIM, Eigen::RowMajor> DDM;
typedef Eigen::Matrix<double, EDIM, EDIM, Eigen::RowMajor> EEM;
typedef Eigen::Matrix<double, DIM, EDIM, Eigen::RowMajor> DEM;

void predict(double *in_x, double *in_P, double *in_Q, double dt) {
  typedef Eigen::Matrix<double, MEDIM, MEDIM, Eigen::RowMajor> RRM;

  double nx[DIM] = {0};
  double in_F[EDIM*EDIM] = {0};

  // functions from sympy
  f_fun(in_x, dt, nx);
  F_fun(in_x, dt, in_F);


  EEM F(in_F);
  EEM P(in_P);
  EEM Q(in_Q);

  RRM F_main = F.topLeftCorner(MEDIM, MEDIM);
  P.topLeftCorner(MEDIM, MEDIM) = (F_main * P.topLeftCorner(MEDIM, MEDIM)) * F_main.transpose();
  P.topRightCorner(MEDIM, EDIM - MEDIM) = F_main * P.topRightCorner(MEDIM, EDIM - MEDIM);
  P.bottomLeftCorner(EDIM - MEDIM, MEDIM) = P.bottomLeftCorner(EDIM - MEDIM, MEDIM) * F_main.transpose();

  P = P + dt*Q;

  // copy out state
  memcpy(in_x, nx, DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
}

// note: extra_args dim only correct when null space projecting
// otherwise 1
template <int ZDIM, int EADIM, bool MAHA_TEST>
void update(double *in_x, double *in_P, Hfun h_fun, Hfun H_fun, Hfun Hea_fun, double *in_z, double *in_R, double *in_ea, double MAHA_THRESHOLD) {
  typedef Eigen::Matrix<double, ZDIM, ZDIM, Eigen::RowMajor> ZZM;
  typedef Eigen::Matrix<double, ZDIM, DIM, Eigen::RowMajor> ZDM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, EDIM, Eigen::RowMajor> XEM;
  //typedef Eigen::Matrix<double, EDIM, ZDIM, Eigen::RowMajor> EZM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, 1> X1M;
  typedef Eigen::Matrix<double, Eigen::Dynamic, Eigen::Dynamic, Eigen::RowMajor> XXM;

  double in_hx[ZDIM] = {0};
  double in_H[ZDIM * DIM] = {0};
  double in_H_mod[EDIM * DIM] = {0};
  double delta_x[EDIM] = {0};
  double x_new[DIM] = {0};


  // state x, P
  Eigen::Matrix<double, ZDIM, 1> z(in_z);
  EEM P(in_P);
  ZZM pre_R(in_R);

  // functions from sympy
  h_fun(in_x, in_ea, in_hx);
  H_fun(in_x, in_ea, in_H);
  ZDM pre_H(in_H);

  // get y (y = z - hx)
  Eigen::Matrix<double, ZDIM, 1> pre_y(in_hx); pre_y = z - pre_y;
  X1M y; XXM H; XXM R;
  if (Hea_fun){
    typedef Eigen::Matrix<double, ZDIM, EADIM, Eigen::RowMajor> ZAM;
    double in_Hea[ZDIM * EADIM] = {0};
    Hea_fun(in_x, in_ea, in_Hea);
    ZAM Hea(in_Hea);
    XXM A = Hea.transpose().fullPivLu().kernel();


    y = A.transpose() * pre_y;
    H = A.transpose() * pre_H;
    R = A.transpose() * pre_R * A;
  } else {
    y = pre_y;
    H = pre_H;
    R = pre_R;
  }
  // get modified H
  H_mod_fun(in_x, in_H_mod);
  DEM H_mod(in_H_mod);
  XEM H_err = H * H_mod;

  // Do mahalobis distance test
  if (MAHA_TEST){
    XXM a = (H_err * P * H_err.transpose() + R).inverse();
    double maha_dist = y.transpose() * a * y;
    if (maha_dist > MAHA_THRESHOLD){
      R = 1.0e16 * R;
    }
  }

  // Outlier resilient weighting
  double weight = 1;//(1.5)/(1 + y.squaredNorm()/R.sum());

  // kalman gains and I_KH
  XXM S = ((H_err * P) * H_err.transpose()) + R/weight;
  XEM KT = S.fullPivLu().solve(H_err * P.transpose());
  //EZM K = KT.transpose(); TODO: WHY DOES THIS NOT COMPILE?
  //EZM K = S.fullPivLu().solve(H_err * P.transpose()).transpose();
  //std::cout << "Here is the matrix rot:\n" << K << std::endl;
  EEM I_KH = Eigen::Matrix<double, EDIM, EDIM>::Identity() - (KT.transpose() * H_err);

  // update state by injecting dx
  Eigen::Matrix<double, EDIM, 1> dx(delta_x);
  dx  = (KT.transpose() * y);
  memcpy(delta_x, dx.data(), EDIM * sizeof(double));
  err_fun(in_x, delta_x, x_new);
  Eigen::Matrix<double, DIM, 1> x(x_new);

  // update cov
  P = ((I_KH * P) * I_KH.transpose()) + ((KT.transpose() * R) * KT);

  // copy out state
  memcpy(in_x, x.data(), DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
  memcpy(in_z, y.data(), y.rows() * sizeof(double));
}




}
extern "C" {

void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_4, H_4, NULL, in_z, in_R, in_ea, MAHA_THRESH_4);
}
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_10, H_10, NULL, in_z, in_R, in_ea, MAHA_THRESH_10);
}
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_13, H_13, NULL, in_z, in_R, in_ea, MAHA_THRESH_13);
}
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_14, H_14, NULL, in_z, in_R, in_ea, MAHA_THRESH_14);
}
void pose_err_fun(double *nom_x, double *delta_x, double *out_2015735458141171715) {
  err_fun(nom_x, delta_x, out_2015735458141171715);
}
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_5555575687782390621) {
  inv_err_fun(nom_x, true_x, out_5555575687782390621);
}
void pose_H_mod_fun(double *state, double *out_1273234967832765869) {
  H_mod_fun(state, out_1273234967832765869);
}
void pose_f_fun(double *state, double dt, double *out_3371651708176281428) {
  f_fun(state,  dt, out_3371651708176281428);
}
void pose_F_fun(double *state, double dt, double *out_439027869069120119) {
  F_fun(state,  dt, out_439027869069120119);
}
void pose_h_4(double *state, double *unused, double *out_8185561814417681924) {
  h_4(state, unused, out_8185561814417681924);
}
void pose_H_4(double *state, double *unused, double *out_6927069916140458898) {
  H_4(state, unused, out_6927069916140458898);
}
void pose_h_10(double *state, double *unused, double *out_204029970749808156) {
  h_10(state, unused, out_204029970749808156);
}
void pose_H_10(double *state, double *unused, double *out_558863537272044694) {
  H_10(state, unused, out_558863537272044694);
}
void pose_h_13(double *state, double *unused, double *out_5587468221738299535) {
  h_13(state, unused, out_5587468221738299535);
}
void pose_H_13(double *state, double *unused, double *out_3909042949252391789) {
  H_13(state, unused, out_3909042949252391789);
}
void pose_h_14(double *state, double *unused, double *out_3363860537731607121) {
  h_14(state, unused, out_3363860537731607121);
}
void pose_H_14(double *state, double *unused, double *out_7556433301229608189) {
  H_14(state, unused, out_7556433301229608189);
}
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt) {
  predict(in_x, in_P, in_Q, dt);
}
}

const EKF pose = {
  .name = "pose",
  .kinds = { 4, 10, 13, 14 },
  .feature_kinds = {  },
  .f_fun = pose_f_fun,
  .F_fun = pose_F_fun,
  .err_fun = pose_err_fun,
  .inv_err_fun = pose_inv_err_fun,
  .H_mod_fun = pose_H_mod_fun,
  .predict = pose_predict,
  .hs = {
    { 4, pose_h_4 },
    { 10, pose_h_10 },
    { 13, pose_h_13 },
    { 14, pose_h_14 },
  },
  .Hs = {
    { 4, pose_H_4 },
    { 10, pose_H_10 },
    { 13, pose_H_13 },
    { 14, pose_H_14 },
  },
  .updates = {
    { 4, pose_update_4 },
    { 10, pose_update_10 },
    { 13, pose_update_13 },
    { 14, pose_update_14 },
  },
  .Hes = {
  },
  .sets = {
  },
  .extra_routines = {
  },
};

ekf_lib_init(pose)
