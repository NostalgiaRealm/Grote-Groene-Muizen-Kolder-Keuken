
/* ==== FUN_1558_031c @ 1558:031c ==== 
 * signature: undefined __stdcall16far FUN_1558_031c(void)
 * body: 1558:031c-1558:040b
 */

void __stdcall16far FUN_1558_031c(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  long local_c;
  undefined2 local_8 [2];
  undefined2 local_4;
  
  lVar4 = FUN_1010_02c0(*param_3);
  local_4 = (undefined2)((ulong)lVar4 >> 0x10);
  iVar3 = (int)lVar4;
  if (lVar4 == 0) {
    return;
  }
  *param_1 = 0;
  cVar2 = FUN_1040_0e20(local_8,unaff_SS,*param_3);
  if (cVar2 == '\0') {
    return;
  }
  uVar5 = FUN_1010_0122(*param_3);
  bVar1 = *(byte *)((int)uVar5 + 0xe);
  if (bVar1 != 0xd) {
    if (0xd < bVar1) goto LAB_1558_03f7;
    if (bVar1 != 1) {
      if (bVar1 == 5) {
        uVar5 = FUN_10a8_1cec(1,*(undefined4 *)(iVar3 + 0x14));
        *(int *)param_1 = (int)uVar5;
        *(undefined2 *)((int)param_1 + 2) = (int)((ulong)uVar5 >> 0x10);
      }
      goto LAB_1558_03f7;
    }
  }
  local_c = 0;
  FUN_14a8_16e0(0x10000,iVar3 + 0x1e,local_4,&local_c,unaff_SS,iVar3 + 0x14,local_4);
  if ((DAT_1610_2d6a == 0) && (local_c != 0)) {
    uVar5 = FUN_10a8_1cec(1,local_c);
    *(int *)param_1 = (int)uVar5;
    *(undefined2 *)((int)param_1 + 2) = (int)((ulong)uVar5 >> 0x10);
    FUN_1080_0e30(local_c);
  }
LAB_1558_03f7:
  FUN_1040_0c48(local_8[0],*param_3);
  return;
}


