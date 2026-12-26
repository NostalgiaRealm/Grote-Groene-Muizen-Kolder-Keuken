
/* ==== FUN_00485b90 @ 00485b90 ==== 
 * signature: undefined __stdcall FUN_00485b90(int * param_1, int * param_2, int * param_3, undefined2 param_4)
 * body: 00485b90-00485e19
 */

void FUN_00485b90(int *param_1,int *param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  bool bVar2;
  ushort uVar3;
  HGDIOBJ pvVar4;
  short sVar5;
  DWORD DVar6;
  HDC hdc;
  HGDIOBJ local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar2 = false;
  hdc = (HDC)0x0;
  local_20 = 0;
  local_24 = (HGDIOBJ)0x0;
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  if (param_3 == (int *)0x0) {
    return;
  }
  local_18 = *(undefined4 *)(*param_1 + 2);
  local_14 = *(undefined4 *)(*param_1 + 6);
  local_8 = *(undefined4 *)(*param_2 + 2);
  local_4 = *(undefined4 *)(*param_2 + 6);
  FUN_00401d90((undefined2 *)&local_10,0,0,0,0);
  switch(param_4) {
  case 1:
    uVar3 = FUN_00401be0((short *)&local_18,(short *)&local_8,(short *)&local_10);
    if ((char)uVar3 != '\0') {
      sVar5 = 0xf;
      DVar6 = 0xee0086;
      goto LAB_00485d44;
    }
    break;
  case 2:
    if ((((*(int *)(*param_1 + 10) == DAT_0051942c) && (local_18._2_2_ <= local_8._2_2_)) &&
        (local_4._2_2_ <= local_14._2_2_)) &&
       (((short)local_18 <= (short)local_8 && ((short)local_4 <= (short)local_14)))) {
      local_10 = local_18;
      local_c = local_14;
    }
    else {
      if ((((*(int *)(*param_2 + 10) != DAT_0051942c) ||
           ((local_18._2_2_ < local_8._2_2_ || (local_4._2_2_ < local_14._2_2_)))) ||
          ((short)local_18 < (short)local_8)) || ((short)local_4 < (short)local_14)) {
        sVar5 = 9;
        DVar6 = 0x8800c6;
        FUN_00406d50((short *)&local_18,(short *)&local_8,(short *)&local_10);
        goto LAB_00485d44;
      }
      local_10 = local_8;
      local_c = local_4;
    }
    break;
  case 3:
    sVar5 = 7;
    DVar6 = 0x660046;
    FUN_00406d50((short *)&local_18,(short *)&local_8,(short *)&local_10);
    goto LAB_00485d44;
  case 4:
    sVar5 = 0xc;
    DVar6 = 0xbb0226;
    local_10 = local_18;
    local_c = local_14;
LAB_00485d44:
    hdc = FUN_00427da0(local_10,local_c,0xff,&local_1c,&local_20,&local_24);
    if (hdc == (HDC)0x0) goto LAB_00485deb;
    pvVar4 = GetStockObject(8);
    SelectObject(hdc,pvVar4);
    pvVar4 = GetStockObject(4);
    SelectObject(hdc,pvVar4);
    FUN_004859a0(hdc,param_1,0xd,0xcc0020);
    FUN_004859a0(hdc,param_2,sVar5,DVar6);
    bVar2 = true;
    FUN_00434890(param_3,local_10,local_c,local_1c,local_20);
  }
  if (hdc != (HDC)0x0) {
    if (local_24 != (HGDIOBJ)0x0) {
      SelectObject(hdc,local_24);
    }
    DeleteDC(hdc);
  }
LAB_00485deb:
  if (!bVar2) {
    iVar1 = *param_3;
    *(undefined4 *)(iVar1 + 2) = local_10;
    *(undefined4 *)(iVar1 + 6) = local_c;
    FUN_00401840(param_3);
  }
  return;
}


