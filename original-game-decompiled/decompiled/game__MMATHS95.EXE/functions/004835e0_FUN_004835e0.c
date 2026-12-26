
/* ==== FUN_004835e0 @ 004835e0 ==== 
 * signature: bool __stdcall FUN_004835e0(undefined2 * param_1)
 * body: 004835e0-004838c8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004835e0(undefined2 *param_1)

{
  int iVar1;
  BOOL BVar2;
  int unaff_EBX;
  int unaff_ESI;
  bool bVar3;
  bool bVar4;
  CHAR aCStack_50 [16];
  int iStack_40;
  int iStack_3c;
  CHAR aCStack_38 [8];
  int aiStack_30 [4];
  int aiStack_20 [7];
  undefined2 *puStack_4;
  
  (*DAT_005180dc)(DAT_00518878,0);
  DAT_005188a0 = DAT_005188a0 + 1;
  if (DAT_005188a0 == 1) {
    *DAT_00514574 = 0;
    FUN_00401700(&DAT_005139a0);
    FUN_0048f060(puStack_4);
    DAT_005139a4 = 1;
  }
  else {
    DAT_005139a4 = DAT_0050ed00;
  }
  if (DAT_005187ec == 0) {
    bVar3 = DAT_005145bc != 3;
    if (bVar3) {
      StartPage(DAT_00518878);
    }
    if (DAT_005188a0 < 2) {
      DAT_00513a54 = 0;
      DAT_00513a50 = 0;
      DAT_00513a58 = GetDeviceCaps(DAT_00518878,8);
      DAT_00513a5c = GetDeviceCaps(DAT_00518878,10);
    }
    else {
      DAT_00513a54 = 0;
      DAT_00513a50 = 0;
      DAT_00513a5c = 0;
      DAT_00513a58 = 0;
    }
  }
  else {
    iVar1 = Escape(DAT_00518878,3,0,(LPCSTR)0x0,&DAT_00513a50);
    if (iVar1 < 1) {
      DAT_00513a58 = 0;
      DAT_00513a50 = 0;
      DAT_00513a5c = 0;
      DAT_00513a54 = 0;
      *DAT_00514574 = 0xeffb;
      DAT_0050ed60 = 1;
    }
    if ((DAT_005188f0 == 0) || (bVar3 = true, DAT_005188a0 != 1)) {
      if ((DAT_005188a0 == 1) && ((_DAT_00513988 != 0 || (_DAT_0051398c != 0)))) {
        aCStack_38[4] = '\x01';
        aCStack_38[5] = '\0';
        aCStack_38[6] = '\0';
        aCStack_38[7] = '\0';
        aCStack_38[0] = '\x01';
        aCStack_38[1] = '\0';
        aCStack_38[2] = '\0';
        aCStack_38[3] = '\0';
        FUN_004018d0(&DAT_00513998,aiStack_30);
        iVar1 = Escape(DAT_00518878,0x18,0x18,aCStack_38,aiStack_20);
        if (iVar1 != 0) {
          DAT_0050ed00 = (uint)(aiStack_20[0] != 0);
        }
      }
    }
    else {
      aCStack_50[0] = '\x01';
      aCStack_50[1] = '\0';
      aCStack_50[2] = '\0';
      aCStack_50[3] = '\0';
      aCStack_50[4] = '\0';
      aCStack_50[5] = '\0';
      aCStack_50[6] = '\0';
      aCStack_50[7] = '\0';
      aCStack_50[0xc] = '\0';
      aCStack_50[0xd] = '\0';
      aCStack_50[0xe] = '\0';
      aCStack_50[0xf] = '\0';
      aCStack_50[8] = '\0';
      aCStack_50[9] = '\0';
      aCStack_50[10] = '\0';
      aCStack_50[0xb] = '\0';
      iStack_3c = GetDeviceCaps(DAT_00518878,10);
      iStack_40 = GetDeviceCaps(DAT_00518878,8);
      do {
        DPtoLP(DAT_00518878,(LPPOINT)&DAT_00513a50,2);
        iVar1 = Escape(DAT_00518878,0x18,0x18,aCStack_50,&stack0xffffff98);
        if ((iVar1 == 0) || ((unaff_ESI != 0 && ((!bVar3 || (unaff_EBX == 0)))))) goto LAB_004837d0;
        bVar3 = false;
        iVar1 = Escape(DAT_00518878,3,0,(LPCSTR)0x0,&DAT_00513a50);
      } while (-1 < iVar1);
      DAT_00513a58 = 0;
      DAT_00513a50 = 0;
      DAT_00513a5c = 0;
      DAT_00513a54 = 0;
      *DAT_00514574 = 0xeffb;
      DAT_0050ed60 = 1;
    }
LAB_004837d0:
    bVar3 = DAT_0050ed60 == 0;
  }
  BVar2 = IsRectEmpty((RECT *)&DAT_00513a50);
  bVar4 = BVar2 == 0;
  if (bVar4) {
    DPtoLP(DAT_00518878,(LPPOINT)&DAT_00513a50,2);
    DAT_00513a44 = (uint)(DAT_00513a58 - DAT_00513a50 < DAT_00513a5c - DAT_00513a54);
  }
  if (param_1 != (undefined2 *)0x0) {
    FUN_00414360(&DAT_00513a50,param_1);
  }
  if ((bVar4) && (bVar3)) {
    FUN_0048f060(puStack_4);
  }
  return bVar4;
}


