
/* ==== FUN_0045e8c0 @ 0045e8c0 ==== 
 * signature: undefined __stdcall FUN_0045e8c0(void)
 * body: 0045e8c0-0045e935
 */

void FUN_0045e8c0(void)

{
  undefined4 *extraout_EAX;
  undefined4 *extraout_EAX_00;
  
  FUN_0045e9c0();
  FUN_0041b880(0x494e544c,0);
  if (extraout_EAX != (undefined4 *)0x0) {
    DAT_00518438 = FUN_0040e030(0x20);
    FUN_00414aa0((undefined4 *)*extraout_EAX,(undefined4 *)DAT_00518438,0x20);
    FUN_0044c100((int)extraout_EAX);
  }
  FUN_0045eb00();
  FUN_0041b880(0x494e544c,1);
  if (extraout_EAX_00 != (undefined4 *)0x0) {
    DAT_0051843c = FUN_0040e030(0x14c);
    FUN_00414aa0((undefined4 *)*extraout_EAX_00,(undefined4 *)DAT_0051843c,0x14c);
    FUN_0044c100((int)extraout_EAX_00);
  }
  FUN_0045f080();
  return;
}


