
/* ==== FUN_10a0_1cea @ 10a0:1cea ==== 
 * signature: undefined __stdcall16far FUN_10a0_1cea(void)
 * body: 10a0:1cea-10a0:1de2;10a0:1de4-10a0:1e08
 */

void __stdcall16far
FUN_10a0_1cea(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
             undefined4 param_6,int *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_c;
  undefined4 uStack_8;
  int local_4;
  
  if (param_1 != 0) {
    cVar3 = FUN_1010_0b22(&local_c,unaff_SS,
                          CONCAT22((int)((ulong)*(undefined4 *)param_7 >> 0x10),
                                   (int)*(undefined4 *)param_7 + 8),param_8);
    if (cVar3 != '\0') {
      uVar1 = *(undefined4 *)(*param_7 + 8);
      uVar2 = *(undefined4 *)(*param_7 + 0xc);
      uVar5 = (undefined2)((ulong)*(undefined4 *)param_7 >> 0x10);
      iVar4 = (int)*(undefined4 *)param_7;
      local_4 = *(int *)(iVar4 + 0x38);
      *(undefined4 *)(iVar4 + 8) = local_c;
      *(undefined4 *)(iVar4 + 0xc) = uStack_8;
      FUN_10a0_03e6();
      FUN_10a0_01d2();
      if (DAT_1610_08c2 != 0) {
        FUN_10a8_0cea();
      }
      FUN_10a8_056e(param_2,0,param_3,param_4,param_5,param_6,param_7);
      if (local_4 != 0) {
        FUN_10a8_0cea();
      }
      FUN_10a0_01d2();
      FUN_10a0_03e6();
      uVar5 = (undefined2)((ulong)*(undefined4 *)param_7 >> 0x10);
      iVar4 = (int)*(undefined4 *)param_7;
      *(undefined4 *)(iVar4 + 8) = uVar1;
      *(undefined4 *)(iVar4 + 0xc) = uVar2;
      return;
    }
  }
  if (param_2 != 0) {
    FUN_1150_1048(param_3,param_4,param_5,param_6,param_7);
  }
  return;
}


