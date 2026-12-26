
/* ==== FUN_004d1175 @ 004d1175 ==== 
 * signature: undefined __fastcall FUN_004d1175(undefined4 param_1, undefined4 param_2)
 * body: 004d1175-004d1177
 */

void __fastcall FUN_004d1175(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  byte bVar2;
  code *pcVar3;
  byte bVar4;
  byte bVar6;
  undefined4 in_EAX;
  char *pcVar5;
  byte bVar7;
  char *unaff_EBP;
  byte in_CF;
  byte in_AF;
  
  bVar4 = (byte)in_EAX;
  bVar2 = 0x99 < bVar4 | in_CF;
  *unaff_EBP = *unaff_EBP + (char)param_1 + bVar2;
  bVar6 = (byte)((uint)in_EAX >> 8);
  bVar7 = (byte)((uint)param_2 >> 8);
  unaff_EBP[-1] = unaff_EBP[-1] + (char)param_1 + CARRY1(bVar7,bVar6);
  pcVar5 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),
                             bVar4 + (9 < (bVar4 & 0xf) | in_AF) * '\x06' + bVar2 * '`') ^ 0x11);
  pcVar1 = (char *)(CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(bVar7 + bVar6,(char)param_2)) +
                   0x11);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *pcVar5 = *pcVar5 + (char)pcVar5;
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


