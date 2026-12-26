
/* ==== FUN_0047fb20 @ 0047fb20 ==== 
 * signature: undefined4 __stdcall FUN_0047fb20(undefined4 param_1, int param_2, undefined4 param_3, int * param_4)
 * body: 0047fb20-0047fe8e
 */

undefined4 FUN_0047fb20(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  ushort uVar1;
  short sVar2;
  int *piVar3;
  code *pcVar4;
  HDC hdc;
  HGDIOBJ pvVar5;
  undefined2 extraout_var;
  uint uVar6;
  LONG LVar7;
  int iVar8;
  short sVar9;
  tagSIZE *ptVar10;
  byte local_229;
  ushort local_228;
  byte bStack_226;
  undefined1 uStack_225;
  undefined2 local_224;
  undefined2 uStack_222;
  tagSIZE local_220;
  undefined1 local_218 [8];
  undefined4 local_210;
  uint local_20c;
  byte local_200;
  byte local_1ff;
  CHAR local_100 [256];
  
  local_20c = GetMenuCheckMarkDimensions();
  local_210 = local_20c & 0xffff;
  local_20c = local_20c >> 0x10;
  if (param_2 == 0x2b) {
    piVar3 = (int *)FUN_0047ddd0((short)param_4[0xb]);
    DAT_00518748 = (undefined2)param_4[2];
    pcVar4 = (code *)FUN_0047d6d0(*piVar3);
    if (*param_4 != 1) {
      return 1;
    }
    sVar9 = ((ushort)param_4[2] & 0xff) + 1;
    if (pcVar4 == (code *)0x0) {
      FUN_0047eac0(piVar3,sVar9,(ushort *)&bStack_226);
    }
    if ((param_4[3] & 1U) != 0) {
      FUN_00414360(param_4 + 7,(undefined2 *)&DAT_00518738);
      DAT_00518750 = FUN_0048f770(1,(HWND)0x0,(HDC)param_4[6],(short *)&DAT_00518738);
      if (pcVar4 == (code *)0x0) {
        if ((bStack_226 & 0x7f) != 0) {
          FUN_0047f7e0(piVar3,sVar9,CONCAT11(uStack_225,bStack_226),(HDC)param_4[6],
                       (RECT *)(param_4 + 7),local_210,local_20c,param_4[4]);
        }
      }
      else {
        (*pcVar4)(0,piVar3,&DAT_00518738,local_220.cx,&DAT_0051874c);
      }
      FUN_0048f770(0,DAT_00518750,(HDC)param_4[6],(short *)&DAT_00518738);
      return 1;
    }
    if ((param_4[3] & 2U) == 0) {
      return 1;
    }
    if (pcVar4 != (code *)0x0) {
      return 1;
    }
    if ((bStack_226 & 0x7f) == 0) {
      return 1;
    }
    FUN_0047f7e0(piVar3,sVar9,CONCAT11(uStack_225,bStack_226),(HDC)param_4[6],(RECT *)(param_4 + 7),
                 local_210,local_20c,param_4[4]);
    return 1;
  }
  if (param_2 != 0x2c) {
    return 1;
  }
  piVar3 = (int *)FUN_0047ddd0((short)param_4[5]);
  DAT_00518748 = (undefined2)param_4[2];
  pcVar4 = (code *)FUN_0047d6d0(*piVar3);
  if (*param_4 != 1) {
    return 1;
  }
  sVar9 = ((ushort)param_4[2] & 0xff) + 1;
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(2,piVar3,local_218,local_220.cx,&DAT_0051874c);
    param_4[4] = (int)*(short *)(*piVar3 + 4);
    param_4[3] = (int)*(short *)(*piVar3 + 2) - CONCAT22(uStack_222,local_224);
    return 1;
  }
  FUN_0047eac0(piVar3,sVar9,(ushort *)&bStack_226);
  if ((bStack_226 & 0x7f) == 0) {
    return 1;
  }
  hdc = GetWindowDC(DAT_00514408);
  pvVar5 = SelectObject(hdc,DAT_00518058);
  local_224 = SUB42(pvVar5,0);
  uStack_222 = (undefined2)((uint)pvVar5 >> 0x10);
  FUN_0047eaf0(piVar3,sVar9,&local_228);
  FUN_0047eaa0(piVar3,sVar9,&local_200);
  if (local_200 == 1) {
    if (DAT_0051c294 < 2) {
      uVar6 = *(ushort *)(PTR_DAT_0051c088 + (uint)local_1ff * 2) & 8;
    }
    else {
      uVar1 = FUN_004fd3de((uint)local_1ff,8);
      uVar6 = CONCAT22(extraout_var,uVar1);
    }
    if (uVar6 != 0) {
      local_220.cx = 0;
      local_220.cy = 0x10;
      goto LAB_0047fdb0;
    }
  }
  FUN_00435760(&local_200,local_100);
  ptVar10 = &local_220;
  iVar8 = lstrlenA(local_100);
  GetTextExtentPointA(hdc,local_100,iVar8,ptVar10);
LAB_0047fdb0:
  if ((local_228 == 0x1e) || (sVar2 = 0x20, local_228 == 0x1d)) {
    sVar2 = 0x10;
  }
  iVar8 = (int)sVar2;
  LVar7 = local_220.cy;
  if (local_220.cy <= iVar8) {
    LVar7 = iVar8;
  }
  param_4[4] = LVar7 + 2;
  iVar8 = local_210 + 6 + iVar8;
  param_4[3] = iVar8;
  if (0 < local_220.cx) {
    param_4[3] = local_220.cx + iVar8 + 6;
  }
  if (((local_228 != 0) && (local_228 != 0x1d)) && (local_228 != 0x1e)) {
    FUN_0047eb50(piVar3,sVar9,&local_229);
    local_210 = local_210 & 0xffffff00;
    FUN_0047d970((LPSTR)&local_210,(byte)local_228,(uint)((local_229 & 0x80) != 0));
    ptVar10 = &local_220;
    iVar8 = lstrlenA((LPCSTR)((int)&local_210 + 1));
    GetTextExtentPointA(hdc,(LPCSTR)((int)&local_210 + 1),iVar8,ptVar10);
    param_4[3] = param_4[3] + local_220.cx + 0xc;
  }
  SelectObject(hdc,(HGDIOBJ)CONCAT22(uStack_222,local_224));
  ReleaseDC(DAT_00514408,hdc);
  return 1;
}


