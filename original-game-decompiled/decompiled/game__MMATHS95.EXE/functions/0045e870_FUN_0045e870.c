
/* ==== FUN_0045e870 @ 0045e870 ==== 
 * signature: undefined __stdcall FUN_0045e870(void)
 * body: 0045e870-0045e8bf
 */

void FUN_0045e870(void)

{
  if (DAT_0051931c != (uint *)0x0) {
    FUN_0040b0f0(DAT_0051931c);
    DAT_0051931c = (uint *)0x0;
  }
  if (DAT_00519320 != (uint *)0x0) {
    *(undefined4 *)(*DAT_00519320 + 0xe) = 0;
    *(undefined4 *)(*DAT_00519320 + 0x12) = 0;
    FUN_004100a0(DAT_00519320);
    DAT_00519320 = (uint *)0x0;
  }
  return;
}


