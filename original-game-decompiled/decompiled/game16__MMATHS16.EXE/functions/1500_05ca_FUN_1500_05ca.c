
/* ==== FUN_1500_05ca @ 1500:05ca ==== 
 * signature: undefined __cdecl16far FUN_1500_05ca(void)
 * body: 1500:05ca-1500:060e;1500:0610-1500:066e;1500:0682-1500:0694;1500:0696-1500:069c;1500:069e-1500:06c2;1500:06c4-1500:06ca;1500:06cc-1500:0708
 */

void __cdecl16far FUN_1500_05ca(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  bool bVar6;
  undefined4 local_c;
  int local_8;
  int local_6;
  char local_3;
  
  local_3 = '\0';
  local_c = (int *)CONCAT22(DAT_1610_213c,(int *)0x8784);
  if (*(int *)0x8784 == 1) {
    piVar1 = (int *)*(undefined4 *)0x8774;
    uVar5 = 8;
    iVar3 = FUN_1500_0548(*(int *)0x877c - (*(int *)0x8784 * 8 - *piVar1),((int *)piVar1)[1]);
    goto LAB_1500_06fe;
  }
  cVar2 = FUN_11c0_1010(&local_8,unaff_SS,0x20008);
  if (cVar2 == '\0') {
    return;
  }
  uVar5 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8774 >> 0x10);
  puVar4 = (undefined2 *)
           ((int)*(undefined4 *)*(undefined4 *)0x8774 + *(int *)0x877c + *local_c * -8);
  if (puVar4[1] != 0) goto switchD_1500_066a_caseD_7;
  switch(*puVar4) {
  case 1:
    if ((local_8 == 0xe9) && (local_6 == 0)) goto LAB_1500_06d8;
    goto LAB_1500_068e;
  case 2:
    bVar6 = local_8 == 0x1e5;
    break;
  case 3:
  case 6:
    bVar6 = local_8 == 0x1ee;
    break;
  case 4:
    if (((local_8 == 0xf1) && (local_6 == 0)) || ((local_8 == 0xd8 && (local_6 == 0))))
    goto LAB_1500_06f4;
LAB_1500_06b6:
    local_3 = '\0';
    goto switchD_1500_066a_caseD_7;
  case 5:
    bVar6 = local_8 == 0x9d;
    break;
  default:
    goto switchD_1500_066a_caseD_7;
  case 8:
    bVar6 = local_8 == 0x1ed;
    break;
  case 9:
    if (((local_8 != 0x159) || (local_6 != 0)) && ((local_8 != 0xd8 || (local_6 != 0))))
    goto LAB_1500_06b6;
LAB_1500_06f4:
    local_3 = '\x01';
    goto switchD_1500_066a_caseD_7;
  }
  if ((bVar6) && (local_6 == 0)) {
LAB_1500_06d8:
    local_3 = '\x01';
  }
  else {
LAB_1500_068e:
    local_3 = '\0';
  }
switchD_1500_066a_caseD_7:
  uVar5 = 4;
  iVar3 = (int)local_3;
LAB_1500_06fe:
  FUN_1078_0258(iVar3,iVar3 >> 0xf,uVar5);
  return;
}


