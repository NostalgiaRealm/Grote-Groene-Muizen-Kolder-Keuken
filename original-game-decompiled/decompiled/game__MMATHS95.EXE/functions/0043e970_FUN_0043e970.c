
/* ==== FUN_0043e970 @ 0043e970 ==== 
 * signature: uint * __stdcall FUN_0043e970(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0043e970-0043ea0b
 */

uint * FUN_0043e970(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar2 = thunk_FUN_0040de60();
  if (puVar2 != (uint *)0x0) {
    uVar1 = *puVar2;
    *(undefined4 *)(uVar1 + 6) = param_1;
    *(undefined4 *)(uVar1 + 10) = param_2;
    *(undefined2 *)(*puVar2 + 0x20) = 1;
    *(undefined2 *)(*puVar2 + 0x24) = 1;
    FUN_0041bb60(*(uint **)(*puVar2 + 0x2a));
    puVar3 = FUN_0043c3c0(1);
    *(undefined4 **)(*puVar2 + 0x2a) = puVar3;
    FUN_004141f0(1,param_2._2_2_ - param_1._2_2_,(ushort *)(*puVar2 + 4));
    if (param_3 != 0) {
      puVar3 = (undefined4 *)*puVar2;
      uVar4 = FUN_00413cf0(((int)(short)param_2 - (int)(short)param_1) * (int)*(short *)(puVar3 + 1)
                          );
      *puVar3 = uVar4;
      if (*(int *)*puVar2 == 0) {
        FUN_00413ed0(puVar2);
        puVar2 = (uint *)0x0;
      }
    }
  }
  return puVar2;
}


