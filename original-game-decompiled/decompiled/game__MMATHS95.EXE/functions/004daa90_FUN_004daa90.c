
/* ==== FUN_004daa90 @ 004daa90 ==== 
 * signature: char __stdcall FUN_004daa90(uint * param_1, char param_2, char param_3)
 * body: 004daa90-004dac55
 */

char FUN_004daa90(uint *param_1,char param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;
  int local_10;
  uint *local_c;
  int local_8;
  uint *local_4;
  
  if (DAT_0051087c != 3) {
    FUN_004ddfe0(0x17);
    return '\x01';
  }
  iVar2 = *DAT_0051086c + -0x18 + DAT_00510874;
  local_10 = *(int *)(iVar2 + 8);
  local_c = *(uint **)(iVar2 + 0xc);
  iVar2 = *DAT_0051086c + -0x18 + DAT_00510874;
  local_8 = *(int *)(iVar2 + 0x10);
  local_4 = *(uint **)(iVar2 + 0x14);
  FUN_00410bf0(&local_10);
  FUN_00410bf0(&local_8);
  if (param_2 == '\0') {
    uVar3 = FUN_004da8a0((int *)param_1,&local_10,&local_14);
    if ((char)uVar3 != '\0') {
      iVar2 = local_14 * 0x10 + *param_1;
      FUN_004da7a0(*(int *)(iVar2 + 0x14),*(uint **)(iVar2 + 0x18),*(int *)(iVar2 + 0x1c),
                   *(uint **)(iVar2 + 0x20));
      iVar2 = local_14 * 0x10 + *param_1;
      *(int *)(iVar2 + 0x14) = local_10;
      *(uint **)(iVar2 + 0x18) = local_c;
      *(int *)(iVar2 + 0x1c) = local_8;
      *(uint **)(iVar2 + 0x20) = local_4;
      return (char)uVar3;
    }
    if (param_3 != '\0') {
      FUN_00426fc0(param_1,&local_10);
      FUN_004299c0();
      return '\0';
    }
  }
  else {
    cVar1 = FUN_004da7d0((int *)param_1,&local_10,&local_14);
    if (cVar1 != '\0') {
      iVar2 = local_14 * 0x10 + *param_1;
      FUN_004da7a0(*(int *)(iVar2 + 0x14),*(uint **)(iVar2 + 0x18),*(int *)(iVar2 + 0x1c),
                   *(uint **)(iVar2 + 0x20));
      iVar2 = local_14 * 0x10 + *param_1;
      *(int *)(iVar2 + 0x14) = local_10;
      *(uint **)(iVar2 + 0x18) = local_c;
      *(int *)(iVar2 + 0x1c) = local_8;
      *(uint **)(iVar2 + 0x20) = local_4;
      return cVar1;
    }
    if (param_3 != '\0') {
      FUN_004399d0(param_1,local_14,&local_10);
      FUN_004299c0();
      return '\0';
    }
  }
  FUN_0040eb40(local_10,local_c);
  FUN_0040eb40(local_8,local_4);
  return '\0';
}


