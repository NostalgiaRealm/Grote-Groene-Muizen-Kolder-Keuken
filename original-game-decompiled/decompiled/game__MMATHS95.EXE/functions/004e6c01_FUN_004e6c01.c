
/* ==== FUN_004e6c01 @ 004e6c01 ==== 
 * signature: undefined __fastcall FUN_004e6c01(int param_1, byte * param_2)
 * body: 004e6c01-004e6c03
 */

/* WARNING: Instruction at (ram,0x004e6c73) overlaps instruction at (ram,0x004e6c72)
    */

void __fastcall FUN_004e6c01(int param_1,byte *param_2)

{
  code *pcVar1;
  byte bVar2;
  byte *in_EAX;
  byte bVar3;
  byte *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  char *pcVar4;
  
  pcVar4 = (char *)(param_1 + 0x4e);
  *pcVar4 = *pcVar4;
  if (param_1 + -1 == 0 || *pcVar4 != '\0') {
    *in_EAX = *in_EAX + (char)((uint)param_2 >> 8);
    bVar2 = (byte)in_EAX;
    param_2[unaff_EBP * 2 + 0x6ad5004e] = param_2[unaff_EBP * 2 + 0x6ad5004e] + bVar2;
    pcVar4 = (char *)(unaff_ESI + -2);
    *pcVar4 = *pcVar4 + (char)((uint)in_EAX >> 8);
    bVar3 = (char)*(undefined4 *)pcVar4 * -0x6d;
    *param_2 = *param_2 | bVar2;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *unaff_EBX = *unaff_EBX | bVar2;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    *in_EAX = *in_EAX | bVar3;
    in_EAX[-0x3333f8fa] = in_EAX[-0x3333f8fa] | bVar2;
    pcVar1 = (code *)swi(3);
    (*pcVar1)(0x4e);
    return;
  }
  *in_EAX = *in_EAX | (byte)(param_1 + -1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


