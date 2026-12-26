
/* ==== FUN_004abee6 @ 004abee6 ==== 
 * signature: undefined8 __fastcall FUN_004abee6(undefined4 * param_1, undefined4 param_2)
 * body: 004abee6-004abee7
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined8 __fastcall FUN_004abee6(undefined4 *param_1,undefined4 param_2)

{
  char *pcVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  
  *(char *)(unaff_EBP + -0x5cffb542) = *(char *)(unaff_EBP + -0x5cffb542) + (char)unaff_EBX;
  *(char *)(unaff_EDI + -0x4affb542) =
       *(char *)(unaff_EDI + -0x4affb542) + (char)((uint)param_1 >> 8);
  uVar2 = CONCAT22((short)((uint)param_2 >> 0x10),
                   CONCAT11((char)((uint)param_2 >> 8) + (char)param_1,(char)param_2));
  iVar3 = in_EAX + -4;
  pcVar1 = (char *)(unaff_EBX + -0x7afbdbb4);
  *pcVar1 = *pcVar1 + (char)param_1;
  if (*pcVar1 != '\0') {
    uVar2 = *(undefined4 *)(unaff_EBP + 0x10);
    switch(uVar2) {
    case 0:
      uVar2 = *(undefined4 *)(unaff_EBP + 0x14);
      *param_1 = uVar2;
      return CONCAT44(iVar3,uVar2);
    case 1:
      uVar2 = *(undefined4 *)(unaff_EBP + 0x14);
      param_1[1] = uVar2;
      return CONCAT44(iVar3,uVar2);
    case 2:
      uVar2 = *(undefined4 *)(unaff_EBP + 0x14);
      param_1[2] = uVar2;
      return CONCAT44(iVar3,uVar2);
    case 3:
      uVar2 = *(undefined4 *)(unaff_EBP + 0x14);
      param_1[3] = uVar2;
      return CONCAT44(iVar3,uVar2);
    case 4:
      uVar2 = *(undefined4 *)(unaff_EBP + 0x14);
      param_1[4] = uVar2;
      return CONCAT44(iVar3,uVar2);
    case 5:
      uVar2 = *(undefined4 *)(unaff_EBP + 0x14);
      param_1[5] = uVar2;
      return CONCAT44(iVar3,uVar2);
    case 6:
      uVar2 = *(undefined4 *)(unaff_EBP + 0x14);
      param_1[6] = uVar2;
      return CONCAT44(iVar3,uVar2);
    case 7:
      uVar2 = *(undefined4 *)(unaff_EBP + 0x14);
      param_1[7] = uVar2;
      return CONCAT44(iVar3,uVar2);
    case 8:
      uVar2 = *(undefined4 *)(unaff_EBP + 0x14);
      param_1[8] = uVar2;
      return CONCAT44(iVar3,uVar2);
    case 9:
      uVar2 = *(undefined4 *)(unaff_EBP + 0x14);
      param_1[9] = uVar2;
    }
  }
  return CONCAT44(iVar3,uVar2);
}


