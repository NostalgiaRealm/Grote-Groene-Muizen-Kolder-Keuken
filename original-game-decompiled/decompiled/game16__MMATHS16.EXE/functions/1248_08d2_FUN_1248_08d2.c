
/* ==== FUN_1248_08d2 @ 1248:08d2 ==== 
 * signature: undefined __stdcall16far FUN_1248_08d2(void)
 * body: 1248:08d2-1248:099a
 */

undefined4 __stdcall16far FUN_1248_08d2(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  int extraout_DX;
  int iVar3;
  int extraout_DX_00;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_8;
  int local_4;
  
  uVar6 = param_1;
  GETWINDOWRECT(unaff_CS,&local_1a,unaff_SS);
  uVar5 = param_1;
  GETCLIENTRECT((uint *)&UINT_1610_1740,&local_12,unaff_SS);
  uVar4 = param_1;
  CLIENTTOSCREEN((uint *)&UINT_1610_1740,&local_12,unaff_SS);
  CLIENTTOSCREEN((uint *)&UINT_1610_1740,&local_e,unaff_SS);
  if ((((local_12 == local_1a) && (local_10 == local_18)) && (local_e == local_16)) &&
     (local_c == local_14)) {
    return 0;
  }
  iVar3 = extraout_DX;
  iVar1 = FUN_1060_0590(param_1,uVar4,uVar5,uVar6);
  local_8 = iVar3;
  if (iVar3 != 0 || iVar1 != 0) {
    FUN_1138_047e(local_14,local_16,local_18,local_1a,iVar1,iVar3);
    iVar3 = extraout_DX_00;
    iVar2 = FUN_1060_0590(param_1,uVar4);
    if (iVar3 != 0 || iVar2 != 0) {
      local_4 = iVar3;
      FUN_1138_047e(local_c,local_e,local_10,local_12,iVar2,iVar3);
      FUN_1270_02a8(iVar1,local_8,iVar2,local_4,iVar1,local_8);
      FUN_1060_0d6e(iVar2,local_4);
    }
  }
  return CONCAT22(local_8,iVar1);
}


