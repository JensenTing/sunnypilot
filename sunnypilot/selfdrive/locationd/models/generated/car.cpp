#include "car.h"

namespace {
#define DIM 9
#define EDIM 9
#define MEDIM 9
typedef void (*Hfun)(double *, double *, double *);

double mass;

void set_mass(double x){ mass = x;}

double rotational_inertia;

void set_rotational_inertia(double x){ rotational_inertia = x;}

double center_to_front;

void set_center_to_front(double x){ center_to_front = x;}

double center_to_rear;

void set_center_to_rear(double x){ center_to_rear = x;}

double stiffness_front;

void set_stiffness_front(double x){ stiffness_front = x;}

double stiffness_rear;

void set_stiffness_rear(double x){ stiffness_rear = x;}
const static double MAHA_THRESH_25 = 3.8414588206941227;
const static double MAHA_THRESH_24 = 5.991464547107981;
const static double MAHA_THRESH_30 = 3.8414588206941227;
const static double MAHA_THRESH_26 = 3.8414588206941227;
const static double MAHA_THRESH_27 = 3.8414588206941227;
const static double MAHA_THRESH_29 = 3.8414588206941227;
const static double MAHA_THRESH_28 = 3.8414588206941227;
const static double MAHA_THRESH_31 = 3.8414588206941227;

/******************************************************************************
 *                      Code generated with SymPy 1.14.0                      *
 *                                                                            *
 *              See http://www.sympy.org/ for more information.               *
 *                                                                            *
 *                         This file is part of 'ekf'                         *
 ******************************************************************************/
void err_fun(double *nom_x, double *delta_x, double *out_2714505287657723241) {
   out_2714505287657723241[0] = delta_x[0] + nom_x[0];
   out_2714505287657723241[1] = delta_x[1] + nom_x[1];
   out_2714505287657723241[2] = delta_x[2] + nom_x[2];
   out_2714505287657723241[3] = delta_x[3] + nom_x[3];
   out_2714505287657723241[4] = delta_x[4] + nom_x[4];
   out_2714505287657723241[5] = delta_x[5] + nom_x[5];
   out_2714505287657723241[6] = delta_x[6] + nom_x[6];
   out_2714505287657723241[7] = delta_x[7] + nom_x[7];
   out_2714505287657723241[8] = delta_x[8] + nom_x[8];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_9218514087972018311) {
   out_9218514087972018311[0] = -nom_x[0] + true_x[0];
   out_9218514087972018311[1] = -nom_x[1] + true_x[1];
   out_9218514087972018311[2] = -nom_x[2] + true_x[2];
   out_9218514087972018311[3] = -nom_x[3] + true_x[3];
   out_9218514087972018311[4] = -nom_x[4] + true_x[4];
   out_9218514087972018311[5] = -nom_x[5] + true_x[5];
   out_9218514087972018311[6] = -nom_x[6] + true_x[6];
   out_9218514087972018311[7] = -nom_x[7] + true_x[7];
   out_9218514087972018311[8] = -nom_x[8] + true_x[8];
}
void H_mod_fun(double *state, double *out_7590536097498355342) {
   out_7590536097498355342[0] = 1.0;
   out_7590536097498355342[1] = 0.0;
   out_7590536097498355342[2] = 0.0;
   out_7590536097498355342[3] = 0.0;
   out_7590536097498355342[4] = 0.0;
   out_7590536097498355342[5] = 0.0;
   out_7590536097498355342[6] = 0.0;
   out_7590536097498355342[7] = 0.0;
   out_7590536097498355342[8] = 0.0;
   out_7590536097498355342[9] = 0.0;
   out_7590536097498355342[10] = 1.0;
   out_7590536097498355342[11] = 0.0;
   out_7590536097498355342[12] = 0.0;
   out_7590536097498355342[13] = 0.0;
   out_7590536097498355342[14] = 0.0;
   out_7590536097498355342[15] = 0.0;
   out_7590536097498355342[16] = 0.0;
   out_7590536097498355342[17] = 0.0;
   out_7590536097498355342[18] = 0.0;
   out_7590536097498355342[19] = 0.0;
   out_7590536097498355342[20] = 1.0;
   out_7590536097498355342[21] = 0.0;
   out_7590536097498355342[22] = 0.0;
   out_7590536097498355342[23] = 0.0;
   out_7590536097498355342[24] = 0.0;
   out_7590536097498355342[25] = 0.0;
   out_7590536097498355342[26] = 0.0;
   out_7590536097498355342[27] = 0.0;
   out_7590536097498355342[28] = 0.0;
   out_7590536097498355342[29] = 0.0;
   out_7590536097498355342[30] = 1.0;
   out_7590536097498355342[31] = 0.0;
   out_7590536097498355342[32] = 0.0;
   out_7590536097498355342[33] = 0.0;
   out_7590536097498355342[34] = 0.0;
   out_7590536097498355342[35] = 0.0;
   out_7590536097498355342[36] = 0.0;
   out_7590536097498355342[37] = 0.0;
   out_7590536097498355342[38] = 0.0;
   out_7590536097498355342[39] = 0.0;
   out_7590536097498355342[40] = 1.0;
   out_7590536097498355342[41] = 0.0;
   out_7590536097498355342[42] = 0.0;
   out_7590536097498355342[43] = 0.0;
   out_7590536097498355342[44] = 0.0;
   out_7590536097498355342[45] = 0.0;
   out_7590536097498355342[46] = 0.0;
   out_7590536097498355342[47] = 0.0;
   out_7590536097498355342[48] = 0.0;
   out_7590536097498355342[49] = 0.0;
   out_7590536097498355342[50] = 1.0;
   out_7590536097498355342[51] = 0.0;
   out_7590536097498355342[52] = 0.0;
   out_7590536097498355342[53] = 0.0;
   out_7590536097498355342[54] = 0.0;
   out_7590536097498355342[55] = 0.0;
   out_7590536097498355342[56] = 0.0;
   out_7590536097498355342[57] = 0.0;
   out_7590536097498355342[58] = 0.0;
   out_7590536097498355342[59] = 0.0;
   out_7590536097498355342[60] = 1.0;
   out_7590536097498355342[61] = 0.0;
   out_7590536097498355342[62] = 0.0;
   out_7590536097498355342[63] = 0.0;
   out_7590536097498355342[64] = 0.0;
   out_7590536097498355342[65] = 0.0;
   out_7590536097498355342[66] = 0.0;
   out_7590536097498355342[67] = 0.0;
   out_7590536097498355342[68] = 0.0;
   out_7590536097498355342[69] = 0.0;
   out_7590536097498355342[70] = 1.0;
   out_7590536097498355342[71] = 0.0;
   out_7590536097498355342[72] = 0.0;
   out_7590536097498355342[73] = 0.0;
   out_7590536097498355342[74] = 0.0;
   out_7590536097498355342[75] = 0.0;
   out_7590536097498355342[76] = 0.0;
   out_7590536097498355342[77] = 0.0;
   out_7590536097498355342[78] = 0.0;
   out_7590536097498355342[79] = 0.0;
   out_7590536097498355342[80] = 1.0;
}
void f_fun(double *state, double dt, double *out_8837007490174416178) {
   out_8837007490174416178[0] = state[0];
   out_8837007490174416178[1] = state[1];
   out_8837007490174416178[2] = state[2];
   out_8837007490174416178[3] = state[3];
   out_8837007490174416178[4] = state[4];
   out_8837007490174416178[5] = dt*((-state[4] + (-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])/(mass*state[4]))*state[6] - 9.8100000000000005*state[8] + stiffness_front*(-state[2] - state[3] + state[7])*state[0]/(mass*state[1]) + (-stiffness_front*state[0] - stiffness_rear*state[0])*state[5]/(mass*state[4])) + state[5];
   out_8837007490174416178[6] = dt*(center_to_front*stiffness_front*(-state[2] - state[3] + state[7])*state[0]/(rotational_inertia*state[1]) + (-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])*state[5]/(rotational_inertia*state[4]) + (-pow(center_to_front, 2)*stiffness_front*state[0] - pow(center_to_rear, 2)*stiffness_rear*state[0])*state[6]/(rotational_inertia*state[4])) + state[6];
   out_8837007490174416178[7] = state[7];
   out_8837007490174416178[8] = state[8];
}
void F_fun(double *state, double dt, double *out_6479881453398061576) {
   out_6479881453398061576[0] = 1;
   out_6479881453398061576[1] = 0;
   out_6479881453398061576[2] = 0;
   out_6479881453398061576[3] = 0;
   out_6479881453398061576[4] = 0;
   out_6479881453398061576[5] = 0;
   out_6479881453398061576[6] = 0;
   out_6479881453398061576[7] = 0;
   out_6479881453398061576[8] = 0;
   out_6479881453398061576[9] = 0;
   out_6479881453398061576[10] = 1;
   out_6479881453398061576[11] = 0;
   out_6479881453398061576[12] = 0;
   out_6479881453398061576[13] = 0;
   out_6479881453398061576[14] = 0;
   out_6479881453398061576[15] = 0;
   out_6479881453398061576[16] = 0;
   out_6479881453398061576[17] = 0;
   out_6479881453398061576[18] = 0;
   out_6479881453398061576[19] = 0;
   out_6479881453398061576[20] = 1;
   out_6479881453398061576[21] = 0;
   out_6479881453398061576[22] = 0;
   out_6479881453398061576[23] = 0;
   out_6479881453398061576[24] = 0;
   out_6479881453398061576[25] = 0;
   out_6479881453398061576[26] = 0;
   out_6479881453398061576[27] = 0;
   out_6479881453398061576[28] = 0;
   out_6479881453398061576[29] = 0;
   out_6479881453398061576[30] = 1;
   out_6479881453398061576[31] = 0;
   out_6479881453398061576[32] = 0;
   out_6479881453398061576[33] = 0;
   out_6479881453398061576[34] = 0;
   out_6479881453398061576[35] = 0;
   out_6479881453398061576[36] = 0;
   out_6479881453398061576[37] = 0;
   out_6479881453398061576[38] = 0;
   out_6479881453398061576[39] = 0;
   out_6479881453398061576[40] = 1;
   out_6479881453398061576[41] = 0;
   out_6479881453398061576[42] = 0;
   out_6479881453398061576[43] = 0;
   out_6479881453398061576[44] = 0;
   out_6479881453398061576[45] = dt*(stiffness_front*(-state[2] - state[3] + state[7])/(mass*state[1]) + (-stiffness_front - stiffness_rear)*state[5]/(mass*state[4]) + (-center_to_front*stiffness_front + center_to_rear*stiffness_rear)*state[6]/(mass*state[4]));
   out_6479881453398061576[46] = -dt*stiffness_front*(-state[2] - state[3] + state[7])*state[0]/(mass*pow(state[1], 2));
   out_6479881453398061576[47] = -dt*stiffness_front*state[0]/(mass*state[1]);
   out_6479881453398061576[48] = -dt*stiffness_front*state[0]/(mass*state[1]);
   out_6479881453398061576[49] = dt*((-1 - (-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])/(mass*pow(state[4], 2)))*state[6] - (-stiffness_front*state[0] - stiffness_rear*state[0])*state[5]/(mass*pow(state[4], 2)));
   out_6479881453398061576[50] = dt*(-stiffness_front*state[0] - stiffness_rear*state[0])/(mass*state[4]) + 1;
   out_6479881453398061576[51] = dt*(-state[4] + (-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])/(mass*state[4]));
   out_6479881453398061576[52] = dt*stiffness_front*state[0]/(mass*state[1]);
   out_6479881453398061576[53] = -9.8100000000000005*dt;
   out_6479881453398061576[54] = dt*(center_to_front*stiffness_front*(-state[2] - state[3] + state[7])/(rotational_inertia*state[1]) + (-center_to_front*stiffness_front + center_to_rear*stiffness_rear)*state[5]/(rotational_inertia*state[4]) + (-pow(center_to_front, 2)*stiffness_front - pow(center_to_rear, 2)*stiffness_rear)*state[6]/(rotational_inertia*state[4]));
   out_6479881453398061576[55] = -center_to_front*dt*stiffness_front*(-state[2] - state[3] + state[7])*state[0]/(rotational_inertia*pow(state[1], 2));
   out_6479881453398061576[56] = -center_to_front*dt*stiffness_front*state[0]/(rotational_inertia*state[1]);
   out_6479881453398061576[57] = -center_to_front*dt*stiffness_front*state[0]/(rotational_inertia*state[1]);
   out_6479881453398061576[58] = dt*(-(-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])*state[5]/(rotational_inertia*pow(state[4], 2)) - (-pow(center_to_front, 2)*stiffness_front*state[0] - pow(center_to_rear, 2)*stiffness_rear*state[0])*state[6]/(rotational_inertia*pow(state[4], 2)));
   out_6479881453398061576[59] = dt*(-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])/(rotational_inertia*state[4]);
   out_6479881453398061576[60] = dt*(-pow(center_to_front, 2)*stiffness_front*state[0] - pow(center_to_rear, 2)*stiffness_rear*state[0])/(rotational_inertia*state[4]) + 1;
   out_6479881453398061576[61] = center_to_front*dt*stiffness_front*state[0]/(rotational_inertia*state[1]);
   out_6479881453398061576[62] = 0;
   out_6479881453398061576[63] = 0;
   out_6479881453398061576[64] = 0;
   out_6479881453398061576[65] = 0;
   out_6479881453398061576[66] = 0;
   out_6479881453398061576[67] = 0;
   out_6479881453398061576[68] = 0;
   out_6479881453398061576[69] = 0;
   out_6479881453398061576[70] = 1;
   out_6479881453398061576[71] = 0;
   out_6479881453398061576[72] = 0;
   out_6479881453398061576[73] = 0;
   out_6479881453398061576[74] = 0;
   out_6479881453398061576[75] = 0;
   out_6479881453398061576[76] = 0;
   out_6479881453398061576[77] = 0;
   out_6479881453398061576[78] = 0;
   out_6479881453398061576[79] = 0;
   out_6479881453398061576[80] = 1;
}
void h_25(double *state, double *unused, double *out_6669015477878306427) {
   out_6669015477878306427[0] = state[6];
}
void H_25(double *state, double *unused, double *out_3304844245376042737) {
   out_3304844245376042737[0] = 0;
   out_3304844245376042737[1] = 0;
   out_3304844245376042737[2] = 0;
   out_3304844245376042737[3] = 0;
   out_3304844245376042737[4] = 0;
   out_3304844245376042737[5] = 0;
   out_3304844245376042737[6] = 1;
   out_3304844245376042737[7] = 0;
   out_3304844245376042737[8] = 0;
}
void h_24(double *state, double *unused, double *out_5823577204526756529) {
   out_5823577204526756529[0] = state[4];
   out_5823577204526756529[1] = state[5];
}
void H_24(double *state, double *unused, double *out_6349161455380390929) {
   out_6349161455380390929[0] = 0;
   out_6349161455380390929[1] = 0;
   out_6349161455380390929[2] = 0;
   out_6349161455380390929[3] = 0;
   out_6349161455380390929[4] = 1;
   out_6349161455380390929[5] = 0;
   out_6349161455380390929[6] = 0;
   out_6349161455380390929[7] = 0;
   out_6349161455380390929[8] = 0;
   out_6349161455380390929[9] = 0;
   out_6349161455380390929[10] = 0;
   out_6349161455380390929[11] = 0;
   out_6349161455380390929[12] = 0;
   out_6349161455380390929[13] = 0;
   out_6349161455380390929[14] = 1;
   out_6349161455380390929[15] = 0;
   out_6349161455380390929[16] = 0;
   out_6349161455380390929[17] = 0;
}
void h_30(double *state, double *unused, double *out_1970861998840235457) {
   out_1970861998840235457[0] = state[4];
}
void H_30(double *state, double *unused, double *out_3434183192519282807) {
   out_3434183192519282807[0] = 0;
   out_3434183192519282807[1] = 0;
   out_3434183192519282807[2] = 0;
   out_3434183192519282807[3] = 0;
   out_3434183192519282807[4] = 1;
   out_3434183192519282807[5] = 0;
   out_3434183192519282807[6] = 0;
   out_3434183192519282807[7] = 0;
   out_3434183192519282807[8] = 0;
}
void h_26(double *state, double *unused, double *out_1065924052604097228) {
   out_1065924052604097228[0] = state[7];
}
void H_26(double *state, double *unused, double *out_7046347564250098961) {
   out_7046347564250098961[0] = 0;
   out_7046347564250098961[1] = 0;
   out_7046347564250098961[2] = 0;
   out_7046347564250098961[3] = 0;
   out_7046347564250098961[4] = 0;
   out_7046347564250098961[5] = 0;
   out_7046347564250098961[6] = 0;
   out_7046347564250098961[7] = 1;
   out_7046347564250098961[8] = 0;
}
void h_27(double *state, double *unused, double *out_6776055328170399544) {
   out_6776055328170399544[0] = state[3];
}
void H_27(double *state, double *unused, double *out_5608946504319707718) {
   out_5608946504319707718[0] = 0;
   out_5608946504319707718[1] = 0;
   out_5608946504319707718[2] = 0;
   out_5608946504319707718[3] = 1;
   out_5608946504319707718[4] = 0;
   out_5608946504319707718[5] = 0;
   out_5608946504319707718[6] = 0;
   out_5608946504319707718[7] = 0;
   out_5608946504319707718[8] = 0;
}
void h_29(double *state, double *unused, double *out_2914371851741897892) {
   out_2914371851741897892[0] = state[1];
}
void H_29(double *state, double *unused, double *out_2923951848204890623) {
   out_2923951848204890623[0] = 0;
   out_2923951848204890623[1] = 1;
   out_2923951848204890623[2] = 0;
   out_2923951848204890623[3] = 0;
   out_2923951848204890623[4] = 0;
   out_2923951848204890623[5] = 0;
   out_2923951848204890623[6] = 0;
   out_2923951848204890623[7] = 0;
   out_2923951848204890623[8] = 0;
}
void h_28(double *state, double *unused, double *out_8858136642269298689) {
   out_8858136642269298689[0] = state[0];
}
void H_28(double *state, double *unused, double *out_8006350865274421197) {
   out_8006350865274421197[0] = 1;
   out_8006350865274421197[1] = 0;
   out_8006350865274421197[2] = 0;
   out_8006350865274421197[3] = 0;
   out_8006350865274421197[4] = 0;
   out_8006350865274421197[5] = 0;
   out_8006350865274421197[6] = 0;
   out_8006350865274421197[7] = 0;
   out_8006350865274421197[8] = 0;
}
void h_31(double *state, double *unused, double *out_5006893369480894253) {
   out_5006893369480894253[0] = state[8];
}
void H_31(double *state, double *unused, double *out_3274198283499082309) {
   out_3274198283499082309[0] = 0;
   out_3274198283499082309[1] = 0;
   out_3274198283499082309[2] = 0;
   out_3274198283499082309[3] = 0;
   out_3274198283499082309[4] = 0;
   out_3274198283499082309[5] = 0;
   out_3274198283499082309[6] = 0;
   out_3274198283499082309[7] = 0;
   out_3274198283499082309[8] = 1;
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

void car_update_25(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_25, H_25, NULL, in_z, in_R, in_ea, MAHA_THRESH_25);
}
void car_update_24(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<2, 3, 0>(in_x, in_P, h_24, H_24, NULL, in_z, in_R, in_ea, MAHA_THRESH_24);
}
void car_update_30(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_30, H_30, NULL, in_z, in_R, in_ea, MAHA_THRESH_30);
}
void car_update_26(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_26, H_26, NULL, in_z, in_R, in_ea, MAHA_THRESH_26);
}
void car_update_27(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_27, H_27, NULL, in_z, in_R, in_ea, MAHA_THRESH_27);
}
void car_update_29(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_29, H_29, NULL, in_z, in_R, in_ea, MAHA_THRESH_29);
}
void car_update_28(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_28, H_28, NULL, in_z, in_R, in_ea, MAHA_THRESH_28);
}
void car_update_31(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_31, H_31, NULL, in_z, in_R, in_ea, MAHA_THRESH_31);
}
void car_err_fun(double *nom_x, double *delta_x, double *out_2714505287657723241) {
  err_fun(nom_x, delta_x, out_2714505287657723241);
}
void car_inv_err_fun(double *nom_x, double *true_x, double *out_9218514087972018311) {
  inv_err_fun(nom_x, true_x, out_9218514087972018311);
}
void car_H_mod_fun(double *state, double *out_7590536097498355342) {
  H_mod_fun(state, out_7590536097498355342);
}
void car_f_fun(double *state, double dt, double *out_8837007490174416178) {
  f_fun(state,  dt, out_8837007490174416178);
}
void car_F_fun(double *state, double dt, double *out_6479881453398061576) {
  F_fun(state,  dt, out_6479881453398061576);
}
void car_h_25(double *state, double *unused, double *out_6669015477878306427) {
  h_25(state, unused, out_6669015477878306427);
}
void car_H_25(double *state, double *unused, double *out_3304844245376042737) {
  H_25(state, unused, out_3304844245376042737);
}
void car_h_24(double *state, double *unused, double *out_5823577204526756529) {
  h_24(state, unused, out_5823577204526756529);
}
void car_H_24(double *state, double *unused, double *out_6349161455380390929) {
  H_24(state, unused, out_6349161455380390929);
}
void car_h_30(double *state, double *unused, double *out_1970861998840235457) {
  h_30(state, unused, out_1970861998840235457);
}
void car_H_30(double *state, double *unused, double *out_3434183192519282807) {
  H_30(state, unused, out_3434183192519282807);
}
void car_h_26(double *state, double *unused, double *out_1065924052604097228) {
  h_26(state, unused, out_1065924052604097228);
}
void car_H_26(double *state, double *unused, double *out_7046347564250098961) {
  H_26(state, unused, out_7046347564250098961);
}
void car_h_27(double *state, double *unused, double *out_6776055328170399544) {
  h_27(state, unused, out_6776055328170399544);
}
void car_H_27(double *state, double *unused, double *out_5608946504319707718) {
  H_27(state, unused, out_5608946504319707718);
}
void car_h_29(double *state, double *unused, double *out_2914371851741897892) {
  h_29(state, unused, out_2914371851741897892);
}
void car_H_29(double *state, double *unused, double *out_2923951848204890623) {
  H_29(state, unused, out_2923951848204890623);
}
void car_h_28(double *state, double *unused, double *out_8858136642269298689) {
  h_28(state, unused, out_8858136642269298689);
}
void car_H_28(double *state, double *unused, double *out_8006350865274421197) {
  H_28(state, unused, out_8006350865274421197);
}
void car_h_31(double *state, double *unused, double *out_5006893369480894253) {
  h_31(state, unused, out_5006893369480894253);
}
void car_H_31(double *state, double *unused, double *out_3274198283499082309) {
  H_31(state, unused, out_3274198283499082309);
}
void car_predict(double *in_x, double *in_P, double *in_Q, double dt) {
  predict(in_x, in_P, in_Q, dt);
}
void car_set_mass(double x) {
  set_mass(x);
}
void car_set_rotational_inertia(double x) {
  set_rotational_inertia(x);
}
void car_set_center_to_front(double x) {
  set_center_to_front(x);
}
void car_set_center_to_rear(double x) {
  set_center_to_rear(x);
}
void car_set_stiffness_front(double x) {
  set_stiffness_front(x);
}
void car_set_stiffness_rear(double x) {
  set_stiffness_rear(x);
}
}

const EKF car = {
  .name = "car",
  .kinds = { 25, 24, 30, 26, 27, 29, 28, 31 },
  .feature_kinds = {  },
  .f_fun = car_f_fun,
  .F_fun = car_F_fun,
  .err_fun = car_err_fun,
  .inv_err_fun = car_inv_err_fun,
  .H_mod_fun = car_H_mod_fun,
  .predict = car_predict,
  .hs = {
    { 25, car_h_25 },
    { 24, car_h_24 },
    { 30, car_h_30 },
    { 26, car_h_26 },
    { 27, car_h_27 },
    { 29, car_h_29 },
    { 28, car_h_28 },
    { 31, car_h_31 },
  },
  .Hs = {
    { 25, car_H_25 },
    { 24, car_H_24 },
    { 30, car_H_30 },
    { 26, car_H_26 },
    { 27, car_H_27 },
    { 29, car_H_29 },
    { 28, car_H_28 },
    { 31, car_H_31 },
  },
  .updates = {
    { 25, car_update_25 },
    { 24, car_update_24 },
    { 30, car_update_30 },
    { 26, car_update_26 },
    { 27, car_update_27 },
    { 29, car_update_29 },
    { 28, car_update_28 },
    { 31, car_update_31 },
  },
  .Hes = {
  },
  .sets = {
    { "mass", car_set_mass },
    { "rotational_inertia", car_set_rotational_inertia },
    { "center_to_front", car_set_center_to_front },
    { "center_to_rear", car_set_center_to_rear },
    { "stiffness_front", car_set_stiffness_front },
    { "stiffness_rear", car_set_stiffness_rear },
  },
  .extra_routines = {
  },
};

ekf_lib_init(car)
