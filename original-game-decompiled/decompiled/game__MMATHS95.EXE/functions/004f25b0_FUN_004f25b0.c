
/* ==== FUN_004f25b0 @ 004f25b0 ==== 
 * signature: undefined __stdcall FUN_004f25b0(short param_1, char param_2)
 * body: 004f25b0-004f25f6
 */

void FUN_004f25b0(short param_1,char param_2)

{
  undefined4 *extraout_EAX;
  uint *puVar1;
  
  puVar1 = FUN_0041b880(0x414c5254,param_1);
  if (extraout_EAX == (undefined4 *)0x0) {
    FUN_0048fa60();
    return;
  }
  FUN_0045ab20((short *)*extraout_EAX,(short *)&DAT_00510ea6);
  if (param_2 != '\0') {
    FUN_00471350((short)puVar1,(undefined *)0x0);
    return;
  }
  FUN_00471330((short)puVar1,(undefined *)0x0);
  return;
}


