#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_err_fun(double *nom_x, double *delta_x, double *out_2015735458141171715);
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_5555575687782390621);
void pose_H_mod_fun(double *state, double *out_1273234967832765869);
void pose_f_fun(double *state, double dt, double *out_3371651708176281428);
void pose_F_fun(double *state, double dt, double *out_439027869069120119);
void pose_h_4(double *state, double *unused, double *out_8185561814417681924);
void pose_H_4(double *state, double *unused, double *out_6927069916140458898);
void pose_h_10(double *state, double *unused, double *out_204029970749808156);
void pose_H_10(double *state, double *unused, double *out_558863537272044694);
void pose_h_13(double *state, double *unused, double *out_5587468221738299535);
void pose_H_13(double *state, double *unused, double *out_3909042949252391789);
void pose_h_14(double *state, double *unused, double *out_3363860537731607121);
void pose_H_14(double *state, double *unused, double *out_7556433301229608189);
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt);
}