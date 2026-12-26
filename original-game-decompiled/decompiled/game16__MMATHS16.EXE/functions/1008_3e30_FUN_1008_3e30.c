
/* ==== FUN_1008_3e30 @ 1008:3e30 ==== 
 * signature: undefined __cdecl16far FUN_1008_3e30(void)
 * body: 1008:3e30-1008:3e86;1008:3e88-1008:3ee8;1008:3eea-1008:3f02
 */

undefined2 __cdecl16far FUN_1008_3e30(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  uint local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (((*(int *)(iVar4 + 10) < 0x43) || (*(int *)(iVar4 + 8) < 3)) || (9 < *(int *)(iVar4 + 8)))
  goto LAB_1008_3ef9;
  if ((*(int *)(iVar4 + 8) < 4) || (8 < *(int *)(iVar4 + 8))) {
    uVar1 = *(uint *)(iVar4 + 10);
    if (((int)uVar1 < 0x57) || (*(int *)(iVar4 + 8) != 3)) {
      local_6 = ((uint *)&UINT_1610_18ae)[*(int *)(iVar4 + 8)];
    }
    else {
      local_6 = ((uint *)&UINT_1610_18ac)[*(int *)(iVar4 + 8)] + 7;
    }
    if ((uVar1 & 3) == 0) {
      local_6 = local_6 + 1;
    }
    uVar1 = (uVar1 - 0x46) * 0x16d + ((int)(uVar1 - 1) >> 2) + local_6;
    iVar2 = FUN_1008_03a0(uVar1 - 0xd,((int)uVar1 >> 0xf) - (uint)(uVar1 < 0xd),7,0);
    iVar3 = -(iVar2 - local_6);
    if (*(int *)(iVar4 + 8) == 3) {
      if ((iVar3 < *(int *)(iVar4 + 0xe)) ||
         ((-*(int *)(iVar4 + 0xe) == iVar2 - local_6 && (1 < *(int *)(iVar4 + 4)))))
      goto LAB_1008_3ee4;
    }
    else if ((*(int *)(iVar4 + 0xe) < iVar3) ||
            ((*(int *)(iVar4 + 0xe) == iVar3 && (*(int *)(iVar4 + 4) < 1)))) goto LAB_1008_3ee4;
LAB_1008_3ef9:
    uVar5 = 0;
  }
  else {
LAB_1008_3ee4:
    uVar5 = 1;
  }
  return uVar5;
}


