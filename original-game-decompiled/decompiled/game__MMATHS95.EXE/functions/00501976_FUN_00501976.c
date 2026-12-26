
/* ==== FUN_00501976 @ 00501976 ==== 
 * signature: undefined FUN_00501976(void)
 * body: 00501976-0050199d
 */

uint __fastcall FUN_00501976(undefined4 param_1,int *param_2,int param_3)

{
  do {
    if (*param_2 == param_3) break;
    param_2 = param_2 + 3;
  } while (param_2 < &DAT_0051c6e8 + DAT_0051c768 * 3);
  return -(uint)(*param_2 == param_3) & (uint)param_2;
}


