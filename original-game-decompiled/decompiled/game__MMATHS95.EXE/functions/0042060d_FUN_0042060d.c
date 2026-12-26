
/* ==== FUN_0042060d @ 0042060d ==== 
 * signature: uint __fastcall FUN_0042060d(int * param_1, int param_2)
 * body: 0042060d-0042060f
 */

uint __fastcall FUN_0042060d(int *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  int in_EAX;
  undefined3 uVar6;
  uint uVar5;
  char unaff_BH;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  short in_ES;
  int iVar4;
  
  piVar1 = (int *)(param_2 + in_EAX * 2);
  *piVar1 = *piVar1 + in_EAX;
  *(char *)(unaff_EDI + 4) = *(char *)(unaff_EDI + 4) + (char)param_2;
  *(char *)(unaff_EDI + 4) = *(char *)(unaff_EDI + 4) + (char)param_2 + '\x01';
  *(char *)(param_2 + -0x7ffbdfa) = *(char *)(param_2 + -0x7ffbdfa) + (char)((uint)in_EAX >> 8);
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  cVar3 = (char)in_EAX + 'B';
  iVar4 = CONCAT31(uVar6,cVar3);
  *(char *)(unaff_ESI + 5) = *(char *)(unaff_ESI + 5) + (char)param_1;
  pcVar2 = (char *)(unaff_EBP + 0x6000042 + iVar4);
  *pcVar2 = *pcVar2 + unaff_BH;
  *param_1 = *param_1 + iVar4;
  iVar4 = CONCAT31(uVar6,cVar3 + *(char *)(param_2 + 3));
  if (DAT_005108fc == 0) {
    if ((-1 < in_ES) && (in_ES < 0x31)) {
      return CONCAT31((int3)(CONCAT22((short)((uint)(iVar4 + *(int *)(unaff_ESI + iVar4) +
                                                    -0x33333334) >> 0x10),in_ES) >> 8),1);
    }
  }
  uVar5 = FUN_004ddfe0(0x2a);
  return uVar5 & 0xffffff00;
}


