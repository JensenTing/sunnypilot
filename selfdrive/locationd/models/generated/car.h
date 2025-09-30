#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void car_update_25(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_24(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_30(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_26(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_27(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_29(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_28(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_31(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_err_fun(double *nom_x, double *delta_x, double *out_323350061367364368);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_7709737117745862773);
void car_H_mod_fun(double *state, double *out_6376929989672078496);
void car_f_fun(double *state, double dt, double *out_2138982294610676128);
void car_F_fun(double *state, double dt, double *out_3191464693632663347);
void car_h_25(double *state, double *unused, double *out_1607849369286008378);
void car_H_25(double *state, double *unused, double *out_2853949339682586819);
void car_h_24(double *state, double *unused, double *out_8643937491564576488);
void car_H_24(double *state, double *unused, double *out_2957436291340190146);
void car_h_30(double *state, double *unused, double *out_5245298897540030728);
void car_H_30(double *state, double *unused, double *out_2983288286825826889);
void car_h_26(double *state, double *unused, double *out_5766301741740820075);
void car_H_26(double *state, double *unused, double *out_6595452658556643043);
void car_h_27(double *state, double *unused, double *out_6609522636946854023);
void car_H_27(double *state, double *unused, double *out_5158051598626251800);
void car_h_29(double *state, double *unused, double *out_8199771908508675243);
void car_H_29(double *state, double *unused, double *out_2473056942511434705);
void car_h_28(double *state, double *unused, double *out_2372446535059986742);
void car_H_28(double *state, double *unused, double *out_7555455959580965279);
void car_h_31(double *state, double *unused, double *out_4979978557190286785);
void car_H_31(double *state, double *unused, double *out_2823303377805626391);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_mass(double x);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}