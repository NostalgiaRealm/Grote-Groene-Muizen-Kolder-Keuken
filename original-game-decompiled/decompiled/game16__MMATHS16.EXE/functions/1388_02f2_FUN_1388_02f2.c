
/* ==== FUN_1388_02f2 @ 1388:02f2 ==== 
 * signature: undefined __stdcall16far FUN_1388_02f2(void)
 * body: 1388:02f2-1388:0358
 */

int __stdcall16far FUN_1388_02f2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_2 + 0xe);
  iVar2 = FUN_10c8_1452(param_1,(int)param_2,uVar3);
  if (iVar2 == 0) {
    iVar2 = FUN_10c8_1548(*(long *)((int)param_1 + 4) + 1U & 0xfffffffe,uVar1);
    if (iVar2 == 0) {
      iVar2 = FUN_10c8_1452(param_1,param_2);
      if (iVar2 == 0) {
        iVar2 = FUN_10c8_1548(0xfffffff8,uVar1);
      }
    }
  }
  return iVar2;
}


