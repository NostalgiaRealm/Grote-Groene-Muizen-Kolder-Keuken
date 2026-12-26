
/* ==== FUN_0042e580 @ 0042e580 ==== 
 * signature: undefined2 __stdcall FUN_0042e580(undefined1 param_1, undefined1 param_2, undefined1 param_3, short param_4, short param_5, short param_6, short param_7, undefined4 param_8, undefined4 param_9, HWND param_10, undefined4 param_11, undefined4 param_12, undefined2 param_13, undefined2 param_14)
 * body: 0042e580-0042e635
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_0042e580(undefined1 param_1,undefined1 param_2,undefined1 param_3,short param_4,short param_5,
            short param_6,short param_7,undefined4 param_8,undefined4 param_9,HWND param_10,
            undefined4 param_11,undefined4 param_12,undefined2 param_13,undefined2 param_14)

{
  _DAT_00510f90 = param_8;
  _DAT_00510f94 = param_9;
  _DAT_00510fa6 = param_12;
  _DAT_00510fb0 = param_10;
  _DAT_00510fb8 = param_13;
  _DAT_00510fb4 = param_11;
  _DAT_00510fba = param_14;
  DAT_00510fc0 = param_1;
  DAT_00510fc1 = param_2;
  DAT_00510fc2 = param_3;
  _DAT_00510fdc = (int)param_4;
  _DAT_00510fe4 = (int)param_5;
  _DAT_00511034 = &DAT_00510f90;
  _DAT_00510fd8 = (int)param_6;
  _DAT_00510fe0 = (int)param_7;
  FUN_0042e660(param_10,(LPRECT)&DAT_00510fd8);
  FUN_0042cab0((undefined4 *)&DAT_00510fb0);
  return DAT_0051101a;
}


