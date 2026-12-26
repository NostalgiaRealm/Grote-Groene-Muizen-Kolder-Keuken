
/* ==== FUN_004d7bc0 @ 004d7bc0 ==== 
 * signature: undefined __stdcall FUN_004d7bc0(uint * param_1, char param_2, char param_3)
 * body: 004d7bc0-004d7dda
 */

void FUN_004d7bc0(uint *param_1,char param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint local_c;
  int local_8;
  undefined4 local_4;
  
  if (param_2 == '\0') {
    if (DAT_0051087c == 2) {
      local_c = *(uint *)(*param_1 + 8);
      iVar4 = *DAT_0051086c + -0x10 + DAT_00510874;
      local_8 = *(int *)(iVar4 + 8);
      local_4 = *(undefined4 *)(iVar4 + 0xc);
      goto LAB_004d7d11;
    }
    if (DAT_0051087c != 3) {
      FUN_004ddfe0(0x3a);
      return;
    }
  }
  else {
    if (DAT_0051087c < 3) {
      if (DAT_0051087c < 2) {
        FUN_004ddfe0(0x3a);
        return;
      }
      iVar4 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
      local_8 = *(int *)(iVar4 + 8);
      local_4 = *(undefined4 *)(iVar4 + 0xc);
      FUN_00410bf0(&local_8);
      FUN_004d7a50((int *)param_1,&local_8,(int *)&local_c);
      FUN_004399d0(param_1,local_c,&local_8);
      return;
    }
    *(undefined ***)*param_1 = &PTR_FUN_0051b420;
  }
  uVar2 = FUN_00435150(2,4,(int *)&local_c);
  if ((char)uVar2 == '\0') {
    return;
  }
  if ((int)local_c < 1) {
    FUN_004de000(0x3b);
    return;
  }
  local_c = local_c - 1;
  iVar4 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
  local_8 = *(int *)(iVar4 + 0x10);
  local_4 = *(undefined4 *)(iVar4 + 0x14);
LAB_004d7d11:
  iVar4 = *(int *)(*param_1 + 8);
  FUN_00410bf0(&local_8);
  if ((param_3 != '\0') && ((int)local_c < iVar4)) {
    iVar4 = local_c * 8 + *param_1;
    FUN_0040eb40(*(int *)(iVar4 + 0x14),*(uint **)(iVar4 + 0x18));
    iVar4 = local_c * 8 + *param_1;
    *(int *)(iVar4 + 0x14) = local_8;
    *(undefined4 *)(iVar4 + 0x18) = local_4;
    return;
  }
  if (local_c < 0x10000000) {
    FUN_004232b0(param_1,local_c - 1);
    cVar1 = FUN_004299c0();
    if (cVar1 != '\0') {
      FUN_004399d0(param_1,local_c,&local_8);
      cVar1 = FUN_004299c0();
      if (cVar1 != '\0') {
        iVar5 = *(int *)(*param_1 + 8) + -1;
        if (iVar4 < iVar5) {
          iVar5 = iVar5 - iVar4;
          puVar3 = (undefined4 *)(*param_1 + 0x14 + iVar4 * 8);
          do {
            *puVar3 = 4;
            iVar5 = iVar5 + -1;
            puVar3[1] = 0;
            puVar3 = puVar3 + 2;
          } while (iVar5 != 0);
        }
      }
    }
    return;
  }
  FUN_004de000(0x35);
  return;
}


