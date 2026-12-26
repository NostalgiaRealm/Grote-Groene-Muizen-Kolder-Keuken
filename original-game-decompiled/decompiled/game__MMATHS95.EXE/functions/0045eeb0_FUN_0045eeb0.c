
/* ==== FUN_0045eeb0 @ 0045eeb0 ==== 
 * signature: undefined __stdcall FUN_0045eeb0(void)
 * body: 0045eeb0-0045f074
 */

void FUN_0045eeb0(void)

{
  if (DAT_005193b8 != (uint *)0x0) {
    FUN_004444e0(DAT_005193b8);
    DAT_005193b8 = (uint *)0x0;
  }
  if (DAT_005193bc != (uint *)0x0) {
    FUN_004444e0(DAT_005193bc);
    DAT_005193bc = (uint *)0x0;
  }
  if (DAT_005193c0 != (uint *)0x0) {
    FUN_004444e0(DAT_005193c0);
    DAT_005193c0 = (uint *)0x0;
  }
  if (DAT_005193f8 != (uint *)0x0) {
    FUN_00413ed0(DAT_005193f8);
    DAT_005193f8 = (uint *)0x0;
  }
  if (DAT_005193fc != (uint *)0x0) {
    FUN_00413ed0(DAT_005193fc);
    DAT_005193fc = (uint *)0x0;
  }
  if (DAT_00512ff0 != 0) {
    FUN_00401750(&DAT_00512f80);
    FUN_0044f8a0(&DAT_00512f80);
  }
  FUN_0045e560();
  FUN_00460710();
  if (DAT_005193e8 != (HDC)0x0) {
    ReleaseDC(DAT_005180cc,DAT_005193e8);
    DAT_005193e8 = (HDC)0x0;
  }
  FUN_0045fc20();
  if ((uint *)*DAT_005145e0 != (uint *)0x0) {
    FUN_0045d600((uint *)*DAT_005145e0);
    *DAT_005145e0 = 0;
  }
  if (DAT_00519434 != (uint *)0x0) {
    FUN_004100a0(DAT_00519434);
    DAT_00519434 = (uint *)0x0;
  }
  if (DAT_0051942c != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0051942c);
    DAT_0051942c = (HGDIOBJ)0x0;
  }
  if (DAT_00519428 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00519428);
    DAT_00519428 = (HGDIOBJ)0x0;
  }
  if (DAT_00519430 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00519430);
    DAT_00519430 = (HGDIOBJ)0x0;
  }
  if (DAT_00519398 != 0) {
    FUN_0040dd20(DAT_00519398);
    DAT_00519398 = 0;
  }
  if (DAT_0051939c != 0) {
    FUN_0040dd20(DAT_0051939c);
    DAT_0051939c = 0;
  }
  FUN_00480160();
  return;
}


