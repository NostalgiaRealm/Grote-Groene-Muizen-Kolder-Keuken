
/* ==== FUN_004cbeb0 @ 004cbeb0 ==== 
 * signature: uint __stdcall FUN_004cbeb0(undefined2 param_1, uint * param_2)
 * body: 004cbeb0-004cbef4
 */

uint FUN_004cbeb0(undefined2 param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_4;
  
  if (*(short *)(*param_2 + 0x5e) < 2) {
    return *param_2 & 0xffff0000;
  }
  FUN_0048f5d0((undefined2 *)&local_4,0,param_1);
  uVar1 = FUN_00492ac0(local_4,(int *)param_2);
  uVar2 = FUN_004cbe70((short)uVar1,(int *)param_2);
  return uVar2;
}


