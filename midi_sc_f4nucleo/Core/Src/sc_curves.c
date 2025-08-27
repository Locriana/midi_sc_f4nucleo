/*
* The MIT License (MIT)
* Copyright (c) 2025 Ada Brzoza-Zajecka (Locriana)
* Permission is hereby granted, free of charge, to any person obtaining
* a copy of this software and associated documentation files (the "Software"),
* to deal in the Software without restriction, including without limitation
* the rights to use, copy, modify, merge, publish, distribute, sublicense,
* and/or sell copies of the Software, and to permit persons to whom the
* Software is furnished to do so, subject to the following conditions:
*
* The above copyright notice and this permission notice shall be
* included in all copies or substantial portions of the Software.
*
* THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
* EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES
* OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
* IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
* DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR
* OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR
* THE USE OR OTHER DEALINGS IN THE SOFTWARE.
*/


#include "main.h"
#include "sc_curves.h"


const char sc_curve_names[SC_CURVE_NB][SC_CURVE_LEN] = {
		{"Linear"},
		{"C2"},
		{"C3"},
		{"C4"}
};

const uint8_t sc_curve[SC_CURVE_NB][SC_CURVE_LEN] =
{ {
0	,
8	,
16	,
24	,
32	,
40	,
48	,
56	,
64	,
72	,
80	,
88	,
96	,
104	,
112	,
120	},

{
0	,
12	,
30	,
60	,
90	,
105	,
115	,
120	,
123	,
125	,
126	,
127	,
127	,
127	,
127	,
127	},

{
0	,
1	,
3	,
10	,
18	,
30	,
50	,
70	,
90	,
105	,
118	,
123	,
125	,
127	,
127	,
127	},

{
0	,
24	,
60	,
85	,
105	,
115	,
122	,
125	,
127	,
127	,
127	,
127	,
127	,
127	,
127	,
127	} };

uint8_t sc_curve_get_item(uint8_t curveidx,uint8_t itemidx){
	return sc_curve[curveidx][itemidx];
}

const char* sc_curve_get_name(uint8_t idx){
	return &sc_curve_names[idx][0];
}

