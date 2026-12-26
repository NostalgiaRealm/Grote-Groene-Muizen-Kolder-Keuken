
/* ==== FUN_0045dd00 @ 0045dd00 ==== 
 * signature: undefined2 __stdcall FUN_0045dd00(short param_1)
 * body: 0045dd00-0045dd40
 */

undefined2 FUN_0045dd00(short param_1)

{
  short sVar1;
  HFILE HVar2;
  undefined2 uVar3;
  
  uVar3 = 0xffff;
  sVar1 = (&DAT_00513f70)[param_1];
  if (0 < sVar1) {
    HVar2 = _lclose((int)sVar1);
    uVar3 = (short)HVar2;
  }
  (&DAT_00513f70)[param_1] = 0;
  FUN_0045d230(param_1);
  return uVar3;
}


