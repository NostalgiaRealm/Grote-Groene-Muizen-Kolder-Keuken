
/* ==== FUN_13a8_1188 @ 13a8:1188 ==== 
 * signature: undefined __stdcall16far FUN_13a8_1188(void)
 * body: 13a8:1188-13a8:1272;13a8:1274-13a8:12fa;13a8:12fc-13a8:1322
 */

void __stdcall16far FUN_13a8_1188(undefined2 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 extraout_DX;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  long lVar8;
  
  puVar7 = (undefined4 *)FUN_1018_0dfe(10,param_1,param_2);
  if (puVar7 != (undefined4 *)0x0) {
    lVar8 = FUN_1010_0122(*(undefined4 *)((int)*puVar7 + 2));
    uVar3 = (undefined2)((ulong)lVar8 >> 0x10);
    if (lVar8 != 0) {
      cVar2 = FUN_13a8_0a94(puVar7);
      if (cVar2 == '\0') {
        cVar2 = FUN_1020_0f0a();
        if (cVar2 == '\0') {
          uVar5 = (undefined2)((ulong)*puVar7 >> 0x10);
          iVar4 = (int)*puVar7;
          uVar1 = *(undefined1 *)(iVar4 + 0xd);
          *(undefined1 *)(iVar4 + 0xd) = 1;
          FUN_13a8_15b0();
          *(undefined1 *)((int)*puVar7 + 0xd) = uVar1;
        }
        else {
          FUN_13a8_15b0();
          FUN_13a8_0a38();
        }
        FUN_13a8_0ace();
        FUN_1050_2096(4,*(undefined4 *)((int)lVar8 + 0x20));
        FUN_13a8_140e();
        if ((*(char *)((int)*puVar7 + 9) == '\0') || (*(char *)((int)*puVar7 + 10) == '\0')) {
          uVar5 = extraout_DX;
          cVar2 = FUN_1158_07a4();
          if (cVar2 == '\0') {
            FUN_1050_2096(8,*(undefined4 *)((int)lVar8 + 0x20));
            FUN_13a8_148c();
          }
          else {
            uVar3 = FUN_1018_0644();
            uVar6 = (undefined2)((ulong)*puVar7 >> 0x10);
            iVar4 = (int)*puVar7;
            *(undefined2 *)(iVar4 + 0x16) = uVar3;
            *(undefined2 *)(iVar4 + 0x18) = uVar5;
          }
        }
        else {
          *(undefined1 *)((int)*puVar7 + 6) = 1;
        }
      }
      FUN_13a8_1324(*(undefined2 *)((int)param_2 + 0x16f4),param_1,puVar7);
      cVar2 = FUN_13a8_1360(puVar7);
      if (cVar2 != '\0') {
        cVar2 = FUN_1050_2096();
        if (cVar2 == '\0') {
          if ((*(char *)((int)*puVar7 + 9) == '\0') || (*(char *)((int)*puVar7 + 10) == '\0')) {
            FUN_13a8_1500(puVar7);
          }
        }
        else {
          cVar2 = FUN_13a8_139a(puVar7);
          if (cVar2 == '\0') {
            *(undefined1 *)((int)*puVar7 + 8) = 1;
            return;
          }
        }
      }
    }
  }
  return;
}


