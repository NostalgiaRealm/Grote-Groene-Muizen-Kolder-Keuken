
/* ==== SMACKBUFFERFROMSCREEN @ 1000:2070 ==== 
 * signature: undefined __stdcall16far SMACKBUFFERFROMSCREEN(undefined2 param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1000:2070-1000:22bc
 */

void __stdcall16far
SMACKBUFFERFROMSCREEN(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  int iVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 local_41c;
  undefined2 local_41a;
  undefined1 local_418 [3];
  undefined1 local_415 [1021];
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined4 *puVar6;
  undefined4 *puVar10;
  
  if ((param_5 != 0) || (param_4 != 0)) {
    if (param_3 != 0) {
      iVar1 = ISWINDOW();
      if (iVar1 != 0) {
        local_18 = param_2;
        local_16 = param_1;
        CLIENTTOSCREEN((char *)s__SmackClose_4_1018_1018 + 8,&local_18,unaff_SS);
        param_2 = local_18;
        param_1 = local_16;
      }
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      param_3 = 0;
    }
    local_14 = GETDC(unaff_CS,param_3);
    local_41c = 0x300;
    local_41a = *(undefined2 *)(param_4 + 0x2c);
    GETSYSTEMPALETTEENTRIES((char *)s__SmackClose_4_1018_1018 + 8,local_418,unaff_SS,local_41a,0);
    iVar1 = 0;
    if (0 < *(int *)(param_4 + 0x2c)) {
      iVar7 = 0;
      do {
        if ((iVar1 < *(int *)(param_4 + 0x34)) || (*(int *)(param_4 + 0x38) <= iVar1)) {
          uVar4 = 0;
        }
        else {
          uVar4 = 4;
        }
        local_415[iVar7] = uVar4;
        iVar1 = iVar1 + 1;
        iVar7 = iVar7 + 4;
      } while (iVar1 < *(int *)(param_4 + 0x2c));
    }
    local_c = CREATEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,&local_41c);
    uVar8 = local_14;
    uVar11 = local_14;
    local_e = SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,local_c);
    REALIZEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,uVar8,uVar11);
    uVar2 = CREATECOMPATIBLEDC((char *)s__SmackClose_4_1018_1018 + 8,uVar8);
    uVar8 = uVar2;
    local_10 = SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,local_c);
    REALIZEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,uVar2,uVar8);
    local_a = CREATECOMPATIBLEBITMAP
                        ((char *)s__SmackClose_4_1018_1018 + 8,*(undefined2 *)(param_4 + 0x14),
                         *(undefined2 *)(param_4 + 0x10));
    local_12 = SELECTOBJECT((char *)s__SmackClose_4_1018_1018 + 8,local_a);
    uVar13 = uVar2;
    BITBLT((char *)s__SmackClose_4_1018_1018 + 8,0x20,0xcc,param_1,param_2,local_14,
           *(undefined2 *)(param_4 + 0x14),*(undefined2 *)(param_4 + 0x10),0,0);
    EXT_1018_1550 = 0x28;
    DAT_1018_1552 = 0;
    DAT_1018_1560 = 0;
    DAT_1018_1562 = 0;
    DAT_1018_155c = 1;
    DAT_1018_155e = 8;
    DAT_1018_1554 = *(undefined2 *)(param_4 + 0x18);
    DAT_1018_1556 = *(undefined2 *)(param_4 + 0x1a);
    DAT_1018_155a = *(undefined2 *)(param_4 + 0x16);
    DAT_1018_1558 = *(undefined2 *)(param_4 + 0x14);
    uVar12 = uVar2;
    GETDIBITS((char *)s__SmackClose_4_1018_1018 + 8,0,(undefined2 *)&EXT_1018_1550,
              (char *)s__SmackClose_4_1018_1018,*(undefined2 *)(param_4 + 0x448),
              *(undefined2 *)(param_4 + 0x44a),DAT_1018_1558,0,local_a);
    uVar11 = uVar2;
    SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,local_10);
    uVar8 = local_14;
    SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,local_e);
    DELETEOBJECT((char *)s__SmackClose_4_1018_1018 + 8,local_c,uVar8,uVar11,uVar12,uVar13);
    uVar8 = uVar2;
    SELECTOBJECT((char *)s__SmackClose_4_1018_1018 + 8,local_12);
    DELETEDC((char *)s__SmackClose_4_1018_1018 + 8,uVar2,uVar8);
    DELETEOBJECT((char *)s__SmackClose_4_1018_1018 + 8,local_a);
    RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,local_14);
    puVar6 = (undefined4 *)0x1578;
    puVar10 = (undefined4 *)(ulong)(param_4 + 0x3c);
    for (lVar3 = 0x100; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar10 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar10 = puVar10 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      puVar9 = (undefined4 *)puVar10;
      puVar10 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar9 + 1));
      puVar5 = (undefined4 *)puVar6;
      puVar6 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar5 + 1));
      *(undefined1 *)puVar9 = *(undefined1 *)puVar5;
    }
    iVar1 = 0;
    iVar7 = 0;
    do {
      *(int *)((int)(undefined2 *)&DAT_1018_1578 + iVar7) = iVar1;
      iVar1 = iVar1 + 1;
      iVar7 = iVar7 + 2;
    } while (iVar1 < 0x100);
  }
  return;
}


