
/* ==== FUN_0041fff0 @ 0041fff0 ==== 
 * signature: undefined __stdcall FUN_0041fff0(undefined2 param_1)
 * body: 0041fff0-0042017a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041fff0(undefined2 param_1)

{
  short *psVar1;
  undefined2 extraout_var;
  short local_14;
  short local_12;
  LPVOID local_10;
  LPBITMAPINFO local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = DAT_0050edd0;
  local_4 = _DAT_0050edd4;
  FUN_00416540(DAT_005193e4,(HGDIOBJ)0x0);
  SelectObject(DAT_005193e4,DAT_00518c68);
  DAT_00518c68 = (HGDIOBJ)0x0;
  DAT_00518c5c = 0;
  FUN_00416d00();
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    local_14 = local_8._2_2_;
    local_12 = (short)local_8;
    FUN_0048e4c0(&local_14,&local_12);
    psVar1 = (short *)(*DAT_00518c8c + 6);
    FUN_00402190(psVar1,local_14 - *(short *)(*DAT_00518c8c + 8),local_12 - *psVar1);
    FUN_00402190((short *)&local_8,local_14 - local_8._2_2_,local_12 - (short)local_8);
  }
  FUN_00401dc0(*DAT_00518c8c,&local_c,&local_10);
  GetDIBits(DAT_005193e4,DAT_00518c64,0,(int)DAT_0050edd4 - (int)(short)DAT_0050edd0,local_10,
            local_c,0);
  DeleteObject(DAT_00518c64);
  DAT_00518c64 = (HBITMAP)0x0;
  DeleteDC(DAT_005193e4);
  local_4 = CONCAT22(local_4._2_2_ + -8,(undefined2)local_4);
  DAT_005193e4 = (HDC)DAT_00518c78;
  DAT_00518c78 = 0;
  FUN_00408a90((uint *)*DAT_00518c8c,(uint *)(DAT_00512fec + 2),&local_8,&local_8,
               CONCAT22(extraout_var,param_1),(uint *)0x0);
  FUN_0041ebb0(DAT_00518c8c);
  DAT_00518c8c = (uint *)0x0;
  DAT_00518c54 = 0;
  DAT_00518c58 = 0;
  return;
}


