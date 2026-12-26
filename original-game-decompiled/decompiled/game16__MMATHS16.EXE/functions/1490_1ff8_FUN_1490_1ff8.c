
/* ==== FUN_1490_1ff8 @ 1490:1ff8 ==== 
 * signature: undefined __stdcall16far FUN_1490_1ff8(void)
 * body: 1490:1ff8-1490:209e;1490:20a0-1490:212e
 */

void __stdcall16far FUN_1490_1ff8(uint param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_12 [4];
  undefined1 local_e [4];
  undefined4 local_a;
  char local_5 [3];
  
  local_a = 0;
  local_5[0] = '\0';
  *param_3 = param_2;
  *(char *)((int *)param_3 + 9) = (char)param_1;
  ((int *)param_3 + 5)[0] = 0x400;
  ((int *)param_3 + 5)[1] = 0;
  *(char *)((int)(int *)param_3 + 0x13) = '\x01' - ((param_1 & 2) == 0);
  if (param_1 == 0) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1610_29f0 + param_2 * 0x18;
    if (*(char *)(iVar2 + 0x10) == '\0') {
      *(undefined4 *)((int *)param_3 + 5) = *(undefined4 *)(iVar2 + 4);
    }
    FUN_1490_1f82(local_5,unaff_SS,&local_a,unaff_SS,param_2,(int *)param_3,param_3._2_2_);
  }
  else {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (0 < *(int *)(iVar2 + 8)) {
      iVar4 = 0x18;
      local_5[1] = '\x01';
      local_5[2] = '\0';
      iVar3 = 1;
      do {
        if ((*(char *)(iVar2 + iVar4 + 0x10) == '\0') ||
           (*(char *)((int)(int *)param_3 + 0x13) != '\0')) {
          FUN_1490_1f82(local_5,unaff_SS,&local_a,unaff_SS,iVar3,param_3);
        }
        iVar4 = iVar4 + 0x18;
        iVar3 = iVar3 + 1;
        uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
        iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
      } while (iVar3 <= *(int *)(iVar2 + 8));
    }
  }
  *(undefined4 *)((int *)param_3 + 7) = local_a;
  if (local_5[0] == '\0') {
    puVar1 = (undefined4 *)FUN_1010_0000(local_e,1);
    *(undefined4 *)((int *)param_3 + 1) = *puVar1;
    puVar1 = (undefined4 *)FUN_1010_0000(local_12,0);
    *(undefined4 *)((int *)param_3 + 3) = *puVar1;
  }
  return;
}


