
/* ==== FUN_1000_b340 @ 1000:b340 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_b340(void)
 * body: 1000:b340-1000:b517
 */

undefined2 __cdecl16far FUN_1000_b340(void)

{
  byte *pbVar1;
  undefined2 *puVar2;
  int in_AX;
  int iVar3;
  long lVar4;
  undefined2 in_DX;
  int **ppiVar5;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte local_48;
  byte abStack_47 [33];
  int *local_26 [2];
  int local_1e;
  int local_1c;
  undefined4 local_1a;
  int *local_16;
  int local_12;
  int local_10;
  int **local_e;
  undefined2 local_c;
  
  ppiVar5 = &local_16;
  puVar2 = (undefined2 *)*(undefined2 *)*(undefined2 *)(*(int *)(in_AX + 4) + 8);
  local_c = in_DX;
  iVar3 = (*(code *)*puVar2)();
  local_e = ppiVar5;
  if ((ppiVar5 == (int **)0x0) && (iVar3 == 0)) {
    ppiVar5 = (int **)&local_1a;
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x20);
    iVar3 = (*(code *)*puVar2)();
    local_e = ppiVar5;
    if ((ppiVar5 == (int **)0x0) &&
       (((iVar3 == 0 &&
         (iVar3 = (*(code *)*(undefined2 *)(*local_16 + 0xc))(), local_e = local_1a._2_2_,
         local_1a._2_2_ == (int **)0x0)) && (iVar3 == 0)))) {
      ppiVar5 = local_26;
      puVar2 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
      iVar3 = (*(code *)*puVar2)();
      uVar9 = (undefined2)((ulong)*(undefined4 *)(in_AX + 4) >> 0x10);
      iVar6 = (int)*(undefined4 *)(in_AX + 4);
      puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar6 + 0x24) + 0x30);
      local_e = ppiVar5;
      (*(code *)*puVar2)();
    }
    (*(code *)*(undefined2 *)(*local_16 + 8))();
  }
  if (((local_e == (int **)0x0) && (iVar3 == 0)) && (local_1c != 0 || local_1e != 0)) {
    local_12 = DAT_1018_05df;
    local_10 = DAT_1018_05e1;
    GETPROFILESTRING(unaff_CS,0x20,&local_48,unaff_SS,0x11c4,(char *)s__SmackClose_4_1018_1018,
                     (char *)s_LicensedVersion_1018_11b4,(char *)s__SmackClose_4_1018_1018,
                     (char *)s_Smacker_Xtra_1018_11a6);
    lVar4 = 0;
    bVar8 = false;
    pbVar7 = abStack_47;
    if (local_48 != 0x2d) goto LAB_1000_b4d6;
    bVar8 = true;
    while( true ) {
      pbVar1 = pbVar7;
      pbVar7 = pbVar7 + 1;
      local_48 = *pbVar1;
LAB_1000_b4d6:
      if ((0x39 < local_48) || (local_48 < 0x30)) break;
      lVar4 = lVar4 * 10 + (ulong)(byte)(local_48 - 0x30);
    }
    if (bVar8) {
      lVar4 = -lVar4;
    }
    if (((int)((ulong)lVar4 >> 0x10) != local_10) || ((int)lVar4 != local_12)) {
      return 0;
    }
  }
  return 1;
}


