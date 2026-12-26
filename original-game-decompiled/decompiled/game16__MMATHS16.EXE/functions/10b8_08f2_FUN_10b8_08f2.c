
/* ==== FUN_10b8_08f2 @ 10b8:08f2 ==== 
 * signature: undefined __stdcall16far FUN_10b8_08f2(void)
 * body: 10b8:08f2-10b8:0a26;10b8:0a28-10b8:0abe
 */

void __stdcall16far FUN_10b8_08f2(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int *piVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  bool bVar6;
  uint local_10;
  int iStack_e;
  uint local_6;
  int local_4;
  
  if (DAT_1610_2e32 == '\0') {
    FUN_14f8_263e((int)param_1 + 0x14,param_1._2_2_,(int)param_1 + 0x1a,param_1._2_2_,(int)param_1,
                  param_1._2_2_);
    return;
  }
  local_10 = 0;
  iStack_e = 0;
  piVar4 = (int *)*(undefined4 *)((int)param_1 + 4);
  iVar1 = ((int *)piVar4)[1];
  pbVar5 = (byte *)(*piVar4 + *(int *)((int)param_1 + 8));
  local_4 = *(int *)((int)param_1 + 0x10);
  while ((0 < local_4 && (local_6 = *(uint *)((uint)*pbVar5 * 2 + -0x7b14), (local_6 & 0x2000) != 0)
         )) {
    if ((uint)*pbVar5 == *(uint *)&DAT_1610_2dbe) {
      *(int *)((int)param_1 + 0x16) = *(int *)((int)param_1 + 0x16) + 1;
      pbVar5 = pbVar5 + 1;
      local_4 = local_4 + -1;
      if (local_4 < 1) break;
    }
    pbVar5 = pbVar5 + 1;
    local_4 = local_4 + -1;
  }
  if ((((local_6 & 0x1000) == 0) && (0 < local_4)) &&
     ((*pbVar5 != 0x2d || ((local_4 < 2 || (pbVar5[1] != 0x2d)))))) {
    bVar6 = (local_6 & 0x4000) != 0;
    local_10 = (uint)bVar6;
    iStack_e = 1;
    local_4 = local_4 + -1;
    *(byte *)((int)param_1 + 0x1b) = *pbVar5;
    pbVar5 = pbVar5 + 1;
    if (((local_6 & 0x8000) == 0) && (0 < local_4)) {
      iStack_e = 1;
      do {
        uVar2 = *(uint *)((uint)*pbVar5 * 2 + -0x7b14);
        if ((uVar2 & 0xb000) == 0) {
LAB_10b8_0a43:
          if ((uVar2 & 0x4000) != 0) {
            local_10 = local_10 + 1;
          }
          iStack_e = iStack_e + 1;
          if (iStack_e < 0x105) {
            *(byte *)((int)param_1 + iStack_e + 0x1a) = *pbVar5;
          }
        }
        else {
          if ((uint)*pbVar5 != *(uint *)&DAT_1610_2dbe) {
LAB_10b8_0a0e:
            if (((*pbVar5 == 0x2d || *pbVar5 == 0x2b) && (bVar6)) &&
               ((pbVar5[-1] == 0x65 || (pbVar5[-1] == 0x45)))) goto LAB_10b8_0a43;
            break;
          }
          *(int *)((int)param_1 + 0x16) = *(int *)((int)param_1 + 0x16) + 1;
          pbVar5 = pbVar5 + 1;
          local_4 = local_4 + -1;
          if (local_4 < 1) goto LAB_10b8_0a0e;
        }
        pbVar5 = pbVar5 + 1;
        local_4 = local_4 + -1;
      } while (0 < local_4);
    }
  }
  if (0x104 < iStack_e) {
    iStack_e = 0x104;
  }
  *(undefined1 *)((int)param_1 + iStack_e + 0x1b) = 0;
  if (0xff < iStack_e) {
    iStack_e = 0xff;
  }
  *(undefined1 *)((int)param_1 + 0x1a) = (char)iStack_e;
  *(uint *)((int)param_1 + 0x14) = local_10;
  pbVar3 = *(byte **)*(undefined4 *)((int)param_1 + 4);
  *(int *)((int)param_1 + 8) = (int)pbVar5 - *(int *)*(undefined4 *)((int)param_1 + 4);
  *(int *)((int)param_1 + 10) = -(uint)(pbVar5 < pbVar3);
  *(long *)((int)param_1 + 0x10) = (long)local_4;
  return;
}


