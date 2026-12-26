
/* ==== FUN_10a0_0932 @ 10a0:0932 ==== 
 * signature: undefined __stdcall16far FUN_10a0_0932(void)
 * body: 10a0:0932-10a0:0987
 */

undefined1 __stdcall16far
FUN_10a0_0932(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_4 >> 0x10);
  uVar3 = (undefined2)param_2;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_10a0_0858(uVar3,uVar4,(int)param_3,(int)((ulong)param_3 >> 0x10),(undefined4 *)param_4,uVar5);
  FUN_10a0_0988(uVar3,uVar4);
  if (*(int *)0x8804 == 0) {
    cVar2 = FUN_10a0_09e6(uVar3,uVar4);
    if (cVar2 == '\0') {
      uVar1 = ((undefined4 *)param_4)[1];
      FUN_1500_64c2((int)*param_4,(int)((ulong)*param_4 >> 0x10),(int)uVar1,
                    (int)((ulong)uVar1 >> 0x10),param_1);
      return 0;
    }
  }
  return 1;
}


