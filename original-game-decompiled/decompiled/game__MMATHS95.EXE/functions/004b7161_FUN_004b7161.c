
/* ==== FUN_004b7161 @ 004b7161 ==== 
 * signature: undefined4 __fastcall FUN_004b7161(undefined4 param_1, int * param_2, short param_3, byte * param_4)
 * body: 004b7161-004b7163
 */

/* WARNING: Instruction at (ram,0x004b71bf) overlaps instruction at (ram,0x004b71be)
    */

undefined4 __fastcall FUN_004b7161(undefined4 param_1,int *param_2,short param_3,byte *param_4)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  char cVar5;
  byte *in_EAX;
  undefined4 uVar4;
  int unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  bool in_OF;
  
  if (in_OF) {
    FUN_004a2bf0(param_3,param_4);
    return 0;
  }
  *(char *)(unaff_EBP + 0x70) = *(char *)(unaff_EBP + 0x70) + (char)unaff_EBX;
  pcVar1 = (char *)(unaff_EBX + -0x24ffb491);
  cVar2 = *pcVar1;
  cVar5 = (char)((uint)in_EAX >> 8);
  *pcVar1 = *pcVar1 + cVar5;
  if (!SCARRY1(cVar2,cVar5)) {
    *unaff_ESI = *unaff_ESI + (char)((uint)(unaff_EBX + -1) >> 8);
    out(*(undefined4 *)unaff_ESI,(short)param_2);
    *in_EAX = *in_EAX + (byte)in_EAX;
    *param_2 = (int)(in_EAX + *param_2);
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return uVar4;
  }
  *in_EAX = *in_EAX | (byte)in_EAX;
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return uVar4;
}


