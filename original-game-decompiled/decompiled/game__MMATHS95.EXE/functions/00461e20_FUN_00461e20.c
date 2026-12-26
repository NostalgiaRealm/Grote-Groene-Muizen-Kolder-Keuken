
/* ==== FUN_00461e20 @ 00461e20 ==== 
 * signature: undefined __stdcall FUN_00461e20(void)
 * body: 00461e20-00461f1d
 */

void FUN_00461e20(void)

{
  short sVar1;
  undefined2 local_102;
  CHAR local_100 [256];
  
  DAT_0051903c = 0;
  DAT_00519034 = FUN_00412910(2,6000);
  if (DAT_00519034 == (HGLOBAL)0x0) {
    return;
  }
  DAT_00519038 = GlobalLock(DAT_00519034);
  sVar1 = DAT_00518394;
  if (DAT_00518394 == -1) {
    FUN_0044e5a0(local_100,s_asifont_map_00519088);
    sVar1 = FUN_0045e320(local_100,0,&local_102);
    if (sVar1 != -1) goto LAB_00461e8e;
  }
  else {
LAB_00461e8e:
    FUN_00461820(sVar1);
    if (DAT_00518394 == -1) {
      FUN_0045dd00(sVar1);
    }
    if (DAT_0051903c != 0) goto LAB_00461eb3;
  }
  FUN_004895d0();
LAB_00461eb3:
  if (DAT_0051bbd8 != 0) {
    FUN_00489730();
  }
  GlobalUnlock(DAT_00519034);
  DAT_00519034 = FUN_00442340(DAT_00519034,DAT_0051903c * 0xc,2);
  if (DAT_00519034 == (HGLOBAL)0x0) {
    DAT_00519038 = (LPVOID)0x0;
    DAT_00519034 = (HGLOBAL)0x0;
    return;
  }
  DAT_00519038 = GlobalLock(DAT_00519034);
  FUN_00461c70(1);
  return;
}


