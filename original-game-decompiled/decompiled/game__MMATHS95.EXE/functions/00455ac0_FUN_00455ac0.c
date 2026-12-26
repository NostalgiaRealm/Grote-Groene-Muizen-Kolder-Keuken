
/* ==== FUN_00455ac0 @ 00455ac0 ==== 
 * signature: HDC __stdcall FUN_00455ac0(int * param_1, ushort param_2)
 * body: 00455ac0-00455c75
 */

HDC FUN_00455ac0(int *param_1,ushort param_2)

{
  int iVar1;
  LONG *pLVar2;
  HBITMAP pHVar3;
  HGDIOBJ pvVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  BITMAPINFO *local_8;
  undefined4 *local_4;
  
  DAT_00519440 = 0;
  if ((param_2 & 1) == 0) {
    FUN_00401dc0(*param_1,&local_8,&local_4);
    if ((param_2 & 2) == 0) {
      DAT_005193f0 = FUN_0041ff00(DAT_005193e4);
    }
    else {
      pLVar2 = &(local_8->bmiHeader).biWidth;
      if (*pLVar2 == 0) {
        *pLVar2 = 1;
      }
      pLVar2 = &(local_8->bmiHeader).biHeight;
      if (*pLVar2 == 0) {
        *pLVar2 = 1;
      }
      uVar7 = (local_8->bmiHeader).biSize;
      if ((local_8->bmiHeader).biBitCount < 0x10) {
        uVar7 = uVar7 + (local_8->bmiHeader).biClrUsed * 4;
      }
      if ((undefined4 *)
          ((int)&(((BITMAPINFO *)(local_8->bmiColors + -10))->bmiHeader).biSize + uVar7) == local_4)
      {
        *(undefined4 *)(*param_1 + 0x4c) = 0;
        iVar1 = *param_1;
        pHVar3 = CreateDIBSection(DAT_005193e4,local_8,0,(void **)(iVar1 + 0x4c),(HANDLE)0x0,0);
        *(HBITMAP *)(iVar1 + 0x3c) = pHVar3;
        if (*(int *)(*param_1 + 0x3c) != 0) {
          uVar6 = (local_8->bmiHeader).biSizeImage;
          puVar8 = *(undefined4 **)(*param_1 + 0x4c);
          for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar8 = *local_4;
            local_4 = local_4 + 1;
            puVar8 = puVar8 + 1;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar8 = *(undefined1 *)local_4;
            local_4 = (undefined4 *)((int)local_4 + 1);
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
          FUN_0041ee20(*(undefined4 **)(*param_1 + 0x48),uVar7);
        }
      }
      if (*(int *)(*param_1 + 0x3c) == 0) {
        DAT_005193f0 = (HDC)0x0;
      }
      else {
        DAT_005193f0 = CreateCompatibleDC(DAT_005193e4);
        FUN_00454c70(DAT_005193e4,DAT_005193f0,1);
        if (DAT_005193f0 != (HDC)0x0) {
          iVar1 = *param_1;
          pvVar4 = SelectObject(DAT_005193f0,*(HGDIOBJ *)(iVar1 + 0x3c));
          *(HGDIOBJ *)(iVar1 + 0x40) = pvVar4;
          *(HDC *)(*param_1 + 0x34) = DAT_005193f0;
          iVar1 = *param_1;
          FUN_00438f50(1,iVar1,*(HGDIOBJ *)(iVar1 + 0x3c),*(UINT *)(**(int **)(iVar1 + 0x48) + 0x20)
                       ,(RGBQUAD *)(**(int **)(iVar1 + 0x48) + 0x28));
        }
        *(byte *)(*param_1 + 0x33) = *(byte *)(*param_1 + 0x33) | 4;
      }
      *(HDC *)(*param_1 + 0x34) = DAT_005193f0;
      DAT_00519440 = 1;
    }
  }
  else {
    DAT_005193f0 = DAT_00518908;
    if (DAT_005193e4 == DAT_00518878) {
      DAT_005193f0 = DAT_0051887c;
    }
  }
  return DAT_005193f0;
}


