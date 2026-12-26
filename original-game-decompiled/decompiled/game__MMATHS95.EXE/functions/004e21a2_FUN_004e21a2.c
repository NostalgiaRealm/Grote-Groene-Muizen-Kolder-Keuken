
/* ==== FUN_004e21a2 @ 004e21a2 ==== 
 * signature: undefined __fastcall FUN_004e21a2(byte * param_1)
 * body: 004e21a2-004e21a3
 */

void __fastcall FUN_004e21a2(byte *param_1)

{
  code *pcVar1;
  int in_EAX;
  uint *unaff_ESI;
  
  *unaff_ESI = *unaff_ESI & (uint)param_1;
  *unaff_ESI = *unaff_ESI & (uint)param_1;
  *unaff_ESI = *unaff_ESI & (uint)param_1;
  *param_1 = *param_1 & 0x4e;
  *(byte *)unaff_ESI = (byte)*unaff_ESI & (byte)param_1;
  (&stack0x00000001)[in_EAX] = (&stack0x00000001)[in_EAX] + (char)in_EAX + '\x01';
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


