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
void car_err_fun(double *nom_x, double *delta_x, double *out_2714505287657723241);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_9218514087972018311);
void car_H_mod_fun(double *state, double *out_7590536097498355342);
void car_f_fun(double *state, double dt, double *out_8837007490174416178);
void car_F_fun(double *state, double dt, double *out_6479881453398061576);
void car_h_25(double *state, double *unused, double *out_6669015477878306427);
void car_H_25(double *state, double *unused, double *out_3304844245376042737);
void car_h_24(double *state, double *unused, double *out_5823577204526756529);
void car_H_24(double *state, double *unused, double *out_6349161455380390929);
void car_h_30(double *state, double *unused, double *out_1970861998840235457);
void car_H_30(double *state, double *unused, double *out_3434183192519282807);
void car_h_26(double *state, double *unused, double *out_1065924052604097228);
void car_H_26(double *state, double *unused, double *out_7046347564250098961);
void car_h_27(double *state, double *unused, double *out_6776055328170399544);
void car_H_27(double *state, double *unused, double *out_5608946504319707718);
void car_h_29(double *state, double *unused, double *out_2914371851741897892);
void car_H_29(double *state, double *unused, double *out_2923951848204890623);
void car_h_28(double *state, double *unused, double *out_8858136642269298689);
void car_H_28(double *state, double *unused, double *out_8006350865274421197);
void car_h_31(double *state, double *unused, double *out_5006893369480894253);
void car_H_31(double *state, double *unused, double *out_3274198283499082309);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_mass(double x);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}