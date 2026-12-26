
/* ==== FUN_1000_a0ee @ 1000:a0ee ==== 
 * signature: undefined __cdecl16near FUN_1000_a0ee(void)
 * body: 1000:a0ee-1000:a2b4
 */

void __cdecl16near FUN_1000_a0ee(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_110 [256];
  undefined1 local_10 [2];
  undefined1 local_e;
  undefined1 local_c;
  undefined2 local_a;
  undefined4 local_8;
  int local_4;
  
  uVar2 = GETDC();
  GETPRIVATEPROFILESTRING
            (0x1070,DAT_1008_03ea,DAT_1008_03ec,0x100,local_110,unaff_SS,0xb22e,0x1000,0xb23e,0x1000
             ,0xac7a);
  DAT_1008_0776 = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0,0xb24a,0x1000,0xac7a);
  uVar3 = GETDEVICECAPS(0x1070,0x5a);
  iVar4 = MULDIV(0x1070,0x48,uVar3);
  DAT_1008_07a0 =
       CREATEFONT(0x1070,local_110,unaff_SS,0x10,0,0,0,
                  CONCAT11((char)((uint)-iVar4 >> 8),DAT_1008_0776),0,0,1,700,0,0,0);
  iVar4 = GETDEVICECAPS(0x1070,0xe);
  uVar10 = uVar2;
  iVar5 = GETDEVICECAPS(0x1070,0xc);
  uVar8 = uVar2;
  DAT_1008_077c = GETDEVICECAPS(0x1070,8);
  uVar3 = uVar2;
  DAT_1008_077e = GETDEVICECAPS(0x1070,10);
  local_a = uVar2;
  if (7 < iVar5 * iVar4) {
    uVar9 = 0x42;
    uVar2 = GLOBALALLOC(0x1070,0x184,0);
    puVar7 = (undefined2 *)GLOBALLOCK(0x1070,uVar2,uVar9,uVar3,uVar8,uVar10);
    local_8 = puVar7;
    ((undefined2 *)puVar7)[1] = 0x60;
    *puVar7 = 0x300;
    iVar4 = 0;
    while( true ) {
      local_8._2_2_ = (undefined2)((ulong)puVar7 >> 0x10);
      uVar3 = local_8._2_2_;
      local_8._0_2_ = (undefined2 *)puVar7;
      if (0x5f < iVar4) break;
      iVar5 = 0;
      local_4 = iVar4;
      while( true ) {
        local_8._2_2_ = (undefined2)((ulong)puVar7 >> 0x10);
        local_8._0_2_ = (undefined2 *)puVar7;
        if (2 < iVar5) break;
        iVar1 = iVar5 * 2;
        iVar6 = (*(int *)(iVar1 + 0x68e) * iVar4) / 0x5f + *(int *)(iVar1 + 0x688);
        local_8 = puVar7;
        *(int *)(local_10 + iVar1) = iVar6;
        if (iVar6 < 0) {
          *(undefined2 *)(local_10 + iVar5 * 2) = 0;
        }
        puVar7 = local_8;
        if (0xff < *(int *)(local_10 + iVar5 * 2)) {
          *(undefined2 *)(local_10 + iVar5 * 2) = 0xff;
          puVar7 = local_8;
        }
        iVar5 = iVar5 + 1;
      }
      *(undefined1 *)((undefined2 *)local_8 + iVar4 * 2 + 2) = local_10[0];
      *(undefined1 *)((int)(undefined2 *)local_8 + iVar4 * 4 + 5) = local_e;
      *(undefined1 *)((undefined2 *)local_8 + iVar4 * 2 + 3) = local_c;
      *(undefined1 *)((int)(undefined2 *)local_8 + iVar4 * 4 + 7) = 0;
      iVar4 = iVar4 + 1;
    }
    local_4 = DAT_1008_0770;
    uVar8 = local_8._2_2_;
    DAT_1008_0770 = CREATEPALETTE(0x1070,(undefined2 *)local_8);
    local_8 = puVar7;
    uVar3 = GLOBALHANDLE(0x1070,uVar3,uVar8);
    GLOBALFREE(0x1070,uVar3);
    uVar3 = local_a;
    SELECTPALETTE(0x1070,0,DAT_1008_0770);
    if (local_4 != 0) {
      DELETEOBJECT(0x1070,local_4,uVar3);
    }
    REALIZEPALETTE(0x1070,local_a);
  }
  RELEASEDC(0x1070,local_a);
  return;
}


