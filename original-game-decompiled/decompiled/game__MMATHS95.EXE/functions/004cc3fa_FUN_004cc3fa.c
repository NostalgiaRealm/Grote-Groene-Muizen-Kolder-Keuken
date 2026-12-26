
/* ==== FUN_004cc3fa @ 004cc3fa ==== 
 * signature: undefined __fastcall FUN_004cc3fa(int param_1, char param_2)
 * body: 004cc3fa-004cc3fb
 */

void __fastcall FUN_004cc3fa(int param_1,char param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  char *in_EAX;
  char unaff_BH;
  char *unaff_ESI;
  
  puVar1 = (undefined1 *)((int)in_EAX * 2 + -0x13);
  *puVar1 = *puVar1;
  *unaff_ESI = *unaff_ESI + (char)in_EAX;
  puVar2 = (uint *)((int)in_EAX * 2 + 0x38);
  *puVar2 = *puVar2 >> 1 | *puVar2 << 0x1f;
  *(char *)(param_1 + -0x3f) = *(char *)(param_1 + -0x3f) + param_2;
  *in_EAX = *in_EAX + unaff_BH;
  puVar2 = (uint *)((int)in_EAX * 2 + -0x35);
  *puVar2 = *puVar2 >> 1 | *puVar2 << 0x1f;
  in_EAX[-0x77ffb33e] = in_EAX[-0x77ffb33e] + (char)param_1;
  return;
}


