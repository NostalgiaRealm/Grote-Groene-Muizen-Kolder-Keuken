
/* ==== FUN_00416d00 @ 00416d00 ==== 
 * signature: undefined __stdcall FUN_00416d00(void)
 * body: 00416d00-00416dd3
 */

void FUN_00416d00(void)

{
  if ((*(byte *)(DAT_005193e0 + 0x49) & 0x80) == 0) {
    FUN_004101f0();
  }
  if (*(HGDIOBJ *)(DAT_005193e0 + 0x4a) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(DAT_005193e0 + 0x4a));
  }
  FUN_004170c0();
  *(undefined2 *)(DAT_005193e0 + 0x40) = DAT_0050edb0;
  *(undefined2 *)(DAT_005193e0 + 0x46) = DAT_0050edb2;
  *(undefined2 *)(DAT_005193e0 + 0x48) = DAT_0050edb4;
  *(undefined4 *)(DAT_005193e0 + 0x4a) = DAT_0050edb6;
  *(undefined4 *)(DAT_005193e0 + 0x10e) = DAT_0050edba;
  *(undefined4 *)(DAT_005193e0 + 0x116) = DAT_0050edbe;
  *(undefined4 *)(DAT_005193e0 + 0x11a) = DAT_0050edc2;
  *(undefined4 *)(DAT_005193e0 + 0x11e) = DAT_0050edc6;
  *(undefined4 *)(DAT_005193e0 + 0x122) = DAT_0050edca;
  *(undefined2 *)(DAT_005193e0 + 300) = DAT_0050edce;
  return;
}


