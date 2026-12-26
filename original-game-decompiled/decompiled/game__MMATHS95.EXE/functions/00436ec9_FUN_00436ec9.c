
/* ==== FUN_00436ec9 @ 00436ec9 ==== 
 * signature: undefined __fastcall FUN_00436ec9(undefined4 param_1, undefined4 param_2)
 * body: 00436ec9-00436ecb
 */

void __fastcall FUN_00436ec9(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int in_EAX;
  undefined1 *unaff_ESI;
  
  out(*unaff_ESI,(short)param_2);
  *(char *)(in_EAX + 0x6e) = *(char *)(in_EAX + 0x6e) + (char)((uint)param_2 >> 8);
  unaff_ESI[-0x5cffbc91] = unaff_ESI[-0x5cffbc91] + (char)in_EAX;
  out(unaff_ESI[1],(short)param_2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


