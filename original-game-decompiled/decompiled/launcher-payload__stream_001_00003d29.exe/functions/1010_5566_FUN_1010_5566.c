
/* ==== FUN_1010_5566 @ 1010:5566 ==== 
 * signature: undefined __cdecl16far FUN_1010_5566(void)
 * body: 1010:5566-1010:57a6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1010_5566(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint in_DX;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 local_54 [64];
  int local_14;
  int local_12;
  int *local_10;
  int local_c;
  undefined2 uStack_a;
  undefined1 local_8 [6];
  
  local_12 = 0;
  local_14 = 0;
  iVar2 = FUN_1010_57a8(param_1,param_2);
  if (iVar2 == 0) {
    iVar4 = GETFILEVERSIONINFO(0x1010,DAT_1018_08dc,_DAT_1018_08de,0x7800,0,0,0,param_1);
    if (iVar4 != 0) {
      LSTRCPY(0x1088,0x704e,0x1010,local_54);
      iVar4 = VERQUERYVALUE(0x1088,local_8,unaff_SS,&local_c,unaff_SS,local_54,unaff_SS,
                            DAT_1018_08dc);
      if (iVar4 != 0) {
        LSTRCPY(0x1088,0x7970,0x1010,local_54);
        iVar4 = VERQUERYVALUE(0x1088,local_8,unaff_SS,&local_10,unaff_SS,local_54,unaff_SS,
                              DAT_1018_08dc);
        if (iVar4 == 0) {
          _local_10 = (int *)CONCAT22(unaff_SS,&local_14);
        }
LAB_1010_571b:
        uVar6 = (undefined2)((ulong)_local_c >> 0x10);
        iVar4 = (int)_local_c;
        uVar1 = *(undefined2 *)(iVar4 + 10);
        uVar7 = (undefined2)((ulong)param_3 >> 0x10);
        puVar5 = (undefined2 *)param_3;
        *param_3 = *(undefined2 *)(iVar4 + 8);
        puVar5[1] = uVar1;
        uVar1 = *(undefined2 *)(iVar4 + 0xe);
        puVar5[2] = *(undefined2 *)(iVar4 + 0xc);
        puVar5[3] = uVar1;
        uVar1 = *(undefined2 *)(iVar4 + 0x22);
        puVar5[4] = *(undefined2 *)(iVar4 + 0x20);
        puVar5[5] = uVar1;
        uVar1 = *(undefined2 *)(iVar4 + 0x26);
        puVar5[6] = *(undefined2 *)(iVar4 + 0x24);
        puVar5[7] = uVar1;
        uVar1 = *(undefined2 *)(iVar4 + 0x2a);
        puVar5[8] = *(undefined2 *)(iVar4 + 0x28);
        puVar5[9] = uVar1;
        iVar4 = ((int *)_local_10)[1];
        puVar5[10] = *_local_10;
        puVar5[0xb] = iVar4;
        puVar5[0xc] = iVar2;
        return 0;
      }
    }
  }
  else {
    uVar3 = _WOWCALLPROC32(DAT_1018_09a0,DAT_1018_09a2,9,0,4,0,param_1,param_2,0,0,0x7800,0,
                           DAT_1018_08dc,_DAT_1018_08de);
    in_DX = in_DX | uVar3;
    if (in_DX != 0) {
      uVar3 = _WOWCALLPROC32(DAT_1018_09a4,DAT_1018_09a6,0xf,0,4,0,DAT_1018_08dc,_DAT_1018_08de,
                             0x704e,0x1010,&local_c);
      in_DX = in_DX | uVar3;
      if (in_DX != 0) {
        iVar4 = _WOWCALLPROC32(DAT_1018_09a4,DAT_1018_09a6,0xf,0,4,0,DAT_1018_08dc,_DAT_1018_08de,
                               0x7970,0x1010,&local_10);
        if (in_DX == 0 && iVar4 == 0) {
          local_14 = 0x409;
          local_12 = 0x4e4;
          _local_10 = (int *)CONCAT22(unaff_SS,&local_14);
        }
        iVar4 = (*DAT_1018_08f0)(0x1010,1,DAT_1018_08dc,_DAT_1018_08de);
        _local_c = CONCAT22(_DAT_1018_08de,(local_c - iVar4) + DAT_1018_08dc);
        if (local_12 == 0 && local_14 == 0) {
          _local_10 = (int *)CONCAT22(_DAT_1018_08de,
                                      (int *)((int)local_10 + (DAT_1018_08dc - iVar4)));
        }
        goto LAB_1010_571b;
      }
    }
  }
  return 1;
}


