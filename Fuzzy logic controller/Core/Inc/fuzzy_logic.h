/*
 * fuzzy_logic.h
 *
 *  Created on: Nov 11, 2024
 *      Author: phuctoan
 */

#ifndef INC_FUZZY_LOGIC_H_
#define INC_FUZZY_LOGIC_H_

float membership_func(float x, float L, float C1, float C2, float R);
float min_alpha(float alpha_1, float alpha_2);
float prod_alpha(float alpha_1, float alpha_2);

#endif /* INC_FUZZY_LOGIC_H_ */
