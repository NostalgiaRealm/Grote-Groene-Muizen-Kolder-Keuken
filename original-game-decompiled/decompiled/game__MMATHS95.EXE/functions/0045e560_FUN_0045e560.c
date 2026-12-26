
/* ==== FUN_0045e560 @ 0045e560 ==== 
 * signature: undefined __stdcall FUN_0045e560(void)
 * body: 0045e560-0045e71f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045e560(void)

{
  uint *puVar1;
  
  FUN_0045e940();
  if (DAT_00519308 != (uint *)0x0) {
    FUN_0041bb60(DAT_00519308);
    DAT_00519308 = (uint *)0x0;
  }
  if (DAT_0051930c != (uint *)0x0) {
    FUN_0041bb60(DAT_0051930c);
    DAT_0051930c = (uint *)0x0;
  }
  if (DAT_00519310 != (uint *)0x0) {
    FUN_0041bb60(DAT_00519310);
    DAT_00519310 = (uint *)0x0;
  }
  if (DAT_00519314 != (uint *)0x0) {
    FUN_0041bb60(DAT_00519314);
    DAT_00519314 = (uint *)0x0;
  }
  FUN_0045e2f0(&DAT_00518cf8,&DAT_00518cf4);
  FUN_0045e2f0((undefined4 *)&DAT_00518934,&DAT_00518938);
  FUN_0045e2f0((undefined4 *)&DAT_0051893c,&DAT_00518940);
  FUN_0045e2f0((undefined4 *)&DAT_00518944,&DAT_00518948);
  if (DAT_0051891c != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0051891c);
    FUN_0041f1b0(DAT_0051891c);
    DAT_0051891c = (HGLOBAL)0x0;
    DAT_00518918 = 0;
    DAT_00518920 = 0;
  }
  if (DAT_00518910 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_00518910);
    FUN_0041f1b0(DAT_00518910);
    DAT_00518910 = (HGLOBAL)0x0;
    DAT_0051890c = 0;
    DAT_00518914 = 0;
  }
  if (DAT_00518950 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_00518950);
    FUN_0041f1b0(DAT_00518950);
    _DAT_0051894c = 0;
    DAT_00518950 = (HGLOBAL)0x0;
  }
  if (DAT_00518954 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_00518954);
    FUN_0041f1b0(DAT_00518954);
    DAT_00518954 = (HGLOBAL)0x0;
  }
  FUN_0045e160();
  FUN_0045e870();
  FUN_0045dff0();
  if (DAT_00518908 != (HDC)0x0) {
    DeleteDC(DAT_00518908);
    DAT_00518908 = (HDC)0x0;
  }
  if (DAT_00518414 != (HDC)0x0) {
    DeleteDC(DAT_00518414);
    DAT_00518414 = (HDC)0x0;
  }
  puVar1 = DAT_005181f8;
  if (DAT_005181f8 != (uint *)0x0) {
    DAT_005181f8 = (uint *)0x0;
    FUN_0045c510(puVar1);
  }
  FUN_004613e0();
  FUN_0045d5c0();
  return;
}


