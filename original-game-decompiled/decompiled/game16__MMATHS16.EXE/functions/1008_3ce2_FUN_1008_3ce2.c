
/* ==== FUN_1008_3ce2 @ 1008:3ce2 ==== 
 * signature: undefined __cdecl16far FUN_1008_3ce2(void)
 * body: 1008:3ce2-1008:3d76;1008:3d78-1008:3dd4;1008:3dd6-1008:3e1e;1008:3e20-1008:3e2f
 */

void __cdecl16far FUN_1008_3ce2(void)

{
  char cVar1;
  char *pcVar2;
  undefined2 uVar3;
  uint uVar4;
  int in_DX;
  undefined2 uVar5;
  int iVar6;
  long lVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 local_8;
  
  pcVar2 = (char *)FUN_1008_512c((uint *)&UINT_1610_18c6,0x1610);
  lVar7 = CONCAT22(UINT_1610_187e,UINT_1610_187c);
  local_8 = (char *)CONCAT22(in_DX,pcVar2);
  if ((in_DX != 0 || pcVar2 != (char *)0x0) &&
     (lVar7 = CONCAT22(UINT_1610_187e,UINT_1610_187c), *local_8 != '\0')) {
    FUN_1008_451a(0x1882,0x1610,pcVar2,in_DX,3);
    local_8 = (char *)CONCAT22(in_DX,pcVar2 + 3);
    cVar1 = *local_8;
    if (cVar1 == '-') {
      local_8 = (char *)CONCAT22(in_DX,pcVar2 + 4);
    }
    uVar5 = 0;
    uVar9 = 0;
    uVar8 = 0xe10;
    uVar3 = thunk_FUN_1008_5f6c((char *)local_8,in_DX,0xe10,0);
    lVar7 = FUN_1008_0172(uVar3,uVar5,uVar8,uVar9);
    UINT_1610_187e = (uint)((ulong)lVar7 >> 0x10);
    UINT_1610_187c = (uint)lVar7;
                    /* WARNING: Read-only address (ram,0x1610187c) is written */
                    /* WARNING: Read-only address (ram,0x1610187e) is written */
    while( true ) {
      uVar3 = (undefined2)((ulong)local_8 >> 0x10);
      if ((*local_8 != '+') && ((*local_8 < '0' || ('9' < *local_8)))) break;
      local_8 = (char *)CONCAT22(uVar3,(char *)local_8 + 1);
    }
    if (*local_8 == ':') {
      uVar5 = 0;
      uVar9 = 0;
      uVar8 = 0x3c;
      local_8._0_2_ = (char *)local_8 + 1;
      local_8 = (char *)CONCAT22(uVar3,(char *)local_8);
      uVar3 = thunk_FUN_1008_5f6c((char *)local_8,uVar3,0x3c,0);
      lVar7 = FUN_1008_0172(uVar3,uVar5,uVar8,uVar9);
      iVar6 = (int)((ulong)lVar7 >> 0x10);
                    /* WARNING: Read-only address (ram,0x1610187c) is written */
      UINT_1610_187c = (uint)(lVar7 + 0x7080);
                    /* WARNING: Read-only address (ram,0x1610187e) is written */
      UINT_1610_187e = (uint)((ulong)(lVar7 + 0x7080) >> 0x10);
      while( true ) {
        uVar3 = (undefined2)((ulong)local_8 >> 0x10);
        if ((*local_8 < '0') || ('9' < *local_8)) break;
        local_8 = (char *)CONCAT22(uVar3,(char *)local_8 + 1);
      }
      lVar7 = lVar7 + 0x7080;
      if (*local_8 == ':') {
        local_8._0_2_ = (char *)local_8 + 1;
        local_8 = (char *)CONCAT22(uVar3,(char *)local_8);
        uVar4 = thunk_FUN_1008_5f6c((char *)local_8,uVar3);
                    /* WARNING: Read-only address (ram,0x1610187c) is written */
                    /* WARNING: Read-only address (ram,0x1610187e) is written */
        iVar6 = iVar6 + (uint)(0x8f7f < uVar4);
        while ((lVar7 = CONCAT22(iVar6,uVar4 + 0x7080), '/' < *local_8 &&
               (lVar7 = CONCAT22(iVar6,uVar4 + 0x7080), *local_8 < ':'))) {
          local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
        }
      }
    }
    if (cVar1 == '-') {
                    /* WARNING: Read-only address (ram,0x1610187c) is written */
                    /* WARNING: Read-only address (ram,0x1610187e) is written */
                    /* WARNING: Read-only address (ram,0x1610187e) is written */
      lVar7 = 0x8f80;
    }
    UINT_1610_187e = (uint)((ulong)lVar7 >> 0x10);
    UINT_1610_187c = (uint)lVar7;
    UINT_1610_1880 = (uint)*local_8;
                    /* WARNING: Read-only address (ram,0x16101880) is written */
    if (UINT_1610_1880 == 0) {
                    /* WARNING: Read-only address (ram,0x16101886) is written */
      UINT_1610_1886._0_1_ = 0;
    }
    else {
      FUN_1008_451a(0x1886,0x1610,(char *)local_8,(int)((ulong)local_8 >> 0x10),3);
      lVar7 = CONCAT22(UINT_1610_187e,UINT_1610_187c);
    }
  }
  UINT_1610_187e = (uint)((ulong)lVar7 >> 0x10);
  UINT_1610_187c = (uint)lVar7;
  return;
}


