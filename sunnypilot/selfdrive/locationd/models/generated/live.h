#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void live_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_9(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_12(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_35(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_32(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_33(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_H(double *in_vec, double *out_1282267695399356789);
void live_err_fun(double *nom_x, double *delta_x, double *out_8686130829079995007);
void live_inv_err_fun(double *nom_x, double *true_x, double *out_2262835110428531195);
void live_H_mod_fun(double *state, double *out_2749500731406151394);
void live_f_fun(double *state, double dt, double *out_819809295151737968);
void live_F_fun(double *state, double dt, double *out_4568128761915318710);
void live_h_4(double *state, double *unused, double *out_4829264929921754871);
void live_H_4(double *state, double *unused, double *out_8935272289239134766);
void live_h_9(double *state, double *unused, double *out_6014561229715386366);
void live_H_9(double *state, double *unused, double *out_6622610232190337508);
void live_h_10(double *state, double *unused, double *out_6856345862933820387);
void live_H_10(double *state, double *unused, double *out_4305620602851822906);
void live_h_12(double *state, double *unused, double *out_7270356518121322239);
void live_H_12(double *state, double *unused, double *out_8890372759422823183);
void live_h_35(double *state, double *unused, double *out_1791188303630129948);
void live_H_35(double *state, double *unused, double *out_6144809727097809474);
void live_h_32(double *state, double *unused, double *out_4261331309812192040);
void live_H_32(double *state, double *unused, double *out_7789649236808709076);
void live_h_13(double *state, double *unused, double *out_3940897840803554766);
void live_H_13(double *state, double *unused, double *out_8302239608835599623);
void live_h_14(double *state, double *unused, double *out_6014561229715386366);
void live_H_14(double *state, double *unused, double *out_6622610232190337508);
void live_h_33(double *state, double *unused, double *out_7203571307300659304);
void live_H_33(double *state, double *unused, double *out_2994252722458951870);
void live_predict(double *in_x, double *in_P, double *in_Q, double dt);
}