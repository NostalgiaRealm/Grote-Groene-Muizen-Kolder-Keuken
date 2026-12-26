
/* ==== FUN_00421762 @ 00421762 ==== 
 * signature: undefined __fastcall FUN_00421762(undefined4 param_1, int param_2)
 * body: 00421762-00421763
 */

void __fastcall FUN_00421762(undefined4 param_1,int param_2)

{
  char *pcVar1;
  code *pcVar2;
  undefined4 in_EAX;
  char *pcVar3;
  byte unaff_BL;
  char unaff_BH;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  undefined2 in_SS;
  
  pcVar3 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX + unaff_BL) + 0x15fe0042 +
                   (uint)CARRY1((byte)in_EAX,unaff_BL));
  pcVar1 = (char *)(unaff_ESI + param_2 + 0x44);
  uRam15b20042 = in_SS;
  *pcVar1 = *pcVar1 + unaff_BL;
  *(char *)(param_2 + 0x10004218) = *(char *)(param_2 + 0x10004218) + unaff_BH;
  *(char *)(unaff_EBP + 0x15) = *(char *)(unaff_EBP + 0x15) + unaff_BH;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *unaff_EDI = (int)(pcVar3 + *unaff_EDI);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


