
/* ==== FUN_00508020 @ 00508020 ==== 
 * signature: undefined __stdcall FUN_00508020(int * param_1)
 * body: 00508020-00508063
 */

void FUN_00508020(int *param_1)

{
  if (param_1[0x542] != 0) {
    *(undefined4 *)((int)param_1 + 0x14fa) = 1;
    FUN_0050a500(param_1);
    *(undefined4 *)((int)param_1 + 0x14fa) = 0;
    param_1[0x542] = 0;
    return;
  }
  *(undefined4 *)((int)param_1 + 0x14fa) = 0;
  return;
}


