
/* ==== FUN_00443922 @ 00443922 ==== 
 * signature: undefined1 __fastcall FUN_00443922(int param_1, undefined4 param_2)
 * body: 00443922-00443923
 */

undefined1 __fastcall FUN_00443922(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  short sVar3;
  char *in_EAX;
  char cVar6;
  undefined3 uVar7;
  char *pcVar4;
  int iVar5;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  char in_ZF;
  
  uVar7 = (undefined3)((uint)in_EAX >> 8);
  if (param_1 + -1 == 0 || in_ZF != '\0') {
    cVar6 = (char)((uint)in_EAX >> 8);
    pcVar4 = (char *)(CONCAT31(uVar7,(((char)in_EAX + cVar6 ^ 0x44U) + cVar6 ^ 0x44) +
                                     (char)((uint)param_2 >> 8)) ^ 0x44);
    *pcVar4 = *pcVar4 + (char)pcVar4;
    *pcVar4 = *pcVar4 + (char)pcVar4;
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  iVar5 = CONCAT31(uVar7,(char)in_EAX + *in_EAX);
  pcVar4 = (char *)(unaff_EBX + 0x1f88306);
  *pcVar4 = *pcVar4 + (char)(param_1 + -1);
  if (*pcVar4 != '\0') {
    if (iVar5 != 10) {
      return iVar5 == 8;
    }
    unaff_ESI[1] = register0x00000010;
  }
  FUN_00414420((undefined4 *)unaff_ESI[1],&stack0x00000004);
  *unaff_ESI = 8;
  sVar3 = FUN_00448a70((int)&stack0x0000010c,&stack0x00000004);
  unaff_ESI[1] = (int)sVar3;
  return 1;
}


