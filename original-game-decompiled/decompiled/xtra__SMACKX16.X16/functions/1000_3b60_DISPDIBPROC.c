
/* ==== DISPDIBPROC @ 1000:3b60 ==== 
 * signature: undefined4 __stdcall16far DISPDIBPROC(undefined2 param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5)
 * body: 1000:3b60-1000:3d15
 */

undefined4 __stdcall16far
DISPDIBPROC(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar8;
  undefined2 uVar10;
  char *unaff_CS;
  char *pcVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined4 *puVar7;
  undefined4 *puVar9;
  
  pcVar11 = unaff_CS;
  if (param_4 == 6) {
    pcVar11 = (char *)s__SmackClose_4_1018_1018 + 8;
    SENDMESSAGE(unaff_CS,param_1,param_2,param_3,0x5a78);
    iVar3 = (int)EXT_1018_19f0;
    uVar10 = (undefined2)((ulong)EXT_1018_19f0 >> 0x10);
    if (param_3 != 0) {
      uVar5 = *(undefined2 *)(iVar3 + 0x46c);
      *(undefined2 *)(iVar3 + 0x460) = 1;
      *(undefined2 *)(iVar3 + 0x462) = 0;
      uVar12 = CALLWINDOWPROC((char *)s__SmackClose_4_1018_1018 + 8,param_1,param_2,param_3,6,
                              param_5,uVar5);
      uVar10 = EXT_1018_19f0._2_2_;
      if ((*(int *)((int)EXT_1018_19f0 + 10) == 0) && (*(int *)((int)EXT_1018_19f0 + 8) == 3)) {
        uVar5 = *(undefined2 *)((int)EXT_1018_19f0 + 0x44e);
        uVar10 = *(undefined2 *)((int)EXT_1018_19f0 + 0x44a);
        puVar7 = (undefined4 *)(ulong)*(uint *)((int)EXT_1018_19f0 + 0x44c);
        puVar9 = (undefined4 *)(ulong)*(uint *)((int)EXT_1018_19f0 + 0x448);
        for (lVar4 = 16000; lVar4 != 0; lVar4 = lVar4 + -1) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar8 = (undefined4 *)puVar9;
          puVar9 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar8 + 1));
          puVar6 = (undefined4 *)puVar7;
          puVar7 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar6 + 1));
          *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        }
      }
      else {
        uVar15 = 0;
        uVar5 = *(undefined2 *)((int)EXT_1018_19f0 + 0x12);
        uVar14 = 0xa50;
        uVar13 = 0x401;
        iVar3 = (int)EXT_1018_19f0;
        iVar2 = FUN_1000_0290();
        COPYDATA(*(undefined2 *)(iVar3 + 0x448),*(undefined2 *)(iVar3 + 0x44a),iVar2,uVar5,uVar13,
                 uVar14,uVar15);
      }
      return uVar12;
    }
    *(undefined2 *)(iVar3 + 0x460) = 0;
    iVar2 = *(int *)(iVar3 + 10);
    iVar1 = *(int *)(iVar3 + 8);
    *(undefined2 *)(iVar3 + 0x462) = 0;
    if ((iVar2 == 0) && (iVar1 == 3)) {
      uVar13 = *(undefined2 *)(iVar3 + 0x44a);
      uVar5 = *(undefined2 *)(iVar3 + 0x44e);
      puVar7 = (undefined4 *)(ulong)*(uint *)(iVar3 + 0x448);
      puVar9 = (undefined4 *)(ulong)*(uint *)(iVar3 + 0x44c);
      for (lVar4 = 16000; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar8 = (undefined4 *)puVar9;
        puVar9 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar8 + 1));
        puVar6 = (undefined4 *)puVar7;
        puVar7 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar6 + 1));
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
      }
    }
  }
  uVar12 = CALLWINDOWPROC(pcVar11,param_1,param_2,param_3,param_4,param_5,
                          *(undefined2 *)((int)EXT_1018_19f0 + 0x46c));
  return uVar12;
}


