
/* ==== FUN_14e0_0380 @ 14e0:0380 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0380(void)
 * body: 14e0:0380-14e0:042d
 */

void __stdcall16far FUN_14e0_0380(undefined2 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar3 = (int)DAT_1610_29f8;
  if ((*(int *)(iVar3 + 0x16e8) != (int)param_2) || (*(int *)(iVar3 + 0x16ea) != param_2._2_2_)) {
    *(undefined4 *)(iVar3 + 0x16da) = 0;
    *(undefined4 *)((int)DAT_1610_29f8 + 0x16e8) = param_2;
    uVar4 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    if (*(int *)((int)DAT_1610_29f8 + 0x16ea) != 0) {
      lVar5 = FUN_1010_02c0(*(undefined4 *)((int)DAT_1610_29f8 + 0x16e8));
      local_4 = (undefined2)((ulong)lVar5 >> 0x10);
      if (lVar5 != 0) {
        cVar1 = FUN_1058_0bba();
        if (cVar1 != '\0') {
          *(undefined4 *)((int)DAT_1610_29f8 + 0x16da) = *(undefined4 *)((int)lVar5 + 0x10);
          return;
        }
      }
      puVar2 = (undefined4 *)FUN_1010_0024(local_6,0);
      *(undefined4 *)((int)DAT_1610_29f8 + 0x16e8) = *puVar2;
      *(undefined4 *)((int)DAT_1610_29f8 + 0x16da) = 0;
    }
  }
  return;
}


