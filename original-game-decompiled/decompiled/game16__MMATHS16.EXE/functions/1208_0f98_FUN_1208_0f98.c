
/* ==== FUN_1208_0f98 @ 1208:0f98 ==== 
 * signature: undefined __stdcall16far FUN_1208_0f98(void)
 * body: 1208:0f98-1208:106b
 */

undefined4 * __stdcall16far FUN_1208_0f98(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 local_6;
  
  puVar2 = (undefined4 *)FUN_1138_03ea();
  local_6 = (undefined4 *)CONCAT22(in_DX,puVar2);
  if (in_DX != 0 || puVar2 != (undefined4 *)0x0) {
    uVar4 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar3 = (int)*local_6;
    *(undefined4 *)(iVar3 + 6) = param_2;
    *(undefined4 *)(iVar3 + 10) = param_3;
    *(undefined2 *)((int)*local_6 + 0x20) = 1;
    *(undefined2 *)((int)*local_6 + 0x24) = 1;
    FUN_10b0_0b18(*(undefined4 *)((int)*local_6 + 0x2a));
    uVar5 = FUN_1200_008a();
    uVar4 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar3 = (int)*local_6;
    *(undefined2 *)(iVar3 + 0x2a) = (int)uVar5;
    *(undefined2 *)(iVar3 + 0x2c) = (int)((ulong)uVar5 >> 0x10);
    FUN_1080_0d80(CONCAT22((int)((ulong)*local_6 >> 0x10),(int)*local_6 + 4),
                  param_3._2_2_ - param_2._2_2_,1);
    if (param_1 != 0) {
      puVar1 = (undefined2 *)*local_6;
      uVar4 = (undefined2)((ulong)puVar1 >> 0x10);
      uVar5 = FUN_1080_0870((long)(int)((undefined2 *)puVar1)[2] *
                            (long)((int)param_3 - (int)param_2));
      *puVar1 = (int)uVar5;
      ((undefined2 *)puVar1)[1] = (int)((ulong)uVar5 >> 0x10);
      if (*(long *)*local_6 == 0) {
        FUN_1080_09e4(local_6);
        local_6 = (undefined4 *)0x0;
      }
    }
  }
  return local_6;
}


