
/* ==== FUN_00406cfa @ 00406cfa ==== 
 * signature: undefined __fastcall FUN_00406cfa(undefined4 param_1, int param_2)
 * body: 00406cfa-00406cfb
 */

void __fastcall FUN_00406cfa(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  code *pcVar2;
  int *in_EAX;
  int iVar3;
  char *pcVar4;
  undefined2 uVar5;
  int *piVar6;
  char *unaff_EBX;
  undefined1 *unaff_EDI;
  
  *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) >> 1;
  *unaff_EBX = *unaff_EBX + (char)((uint)param_1 >> 8);
  iVar3 = *in_EAX * 4;
  uVar5 = (undefined2)param_2;
  uVar1 = in(uVar5);
  *unaff_EDI = uVar1;
  unaff_EBX[0x6c] = unaff_EBX[0x6c] + (char)param_1;
  *(char *)(iVar3 + 0x4b00406e) = *(char *)(iVar3 + 0x4b00406e) + (char)iVar3 + '\x02';
  uVar1 = in(uVar5);
  unaff_EDI[1] = uVar1;
  uVar1 = in(uVar5);
  unaff_EDI[2] = uVar1;
  uVar1 = in(uVar5);
  unaff_EDI[3] = uVar1;
  uVar1 = in(uVar5);
  unaff_EDI[4] = uVar1;
  piVar6 = (int *)CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + (char)unaff_EBX);
  uVar5 = SUB42(piVar6,0);
  uVar1 = in(uVar5);
  unaff_EDI[5] = uVar1;
  uVar1 = in(uVar5);
  unaff_EDI[6] = uVar1;
  uVar1 = in(uVar5);
  unaff_EDI[7] = uVar1;
  pcVar4 = (char *)(iVar3 + 9);
  *pcVar4 = *pcVar4 + (char)pcVar4;
  *piVar6 = (int)(pcVar4 + *piVar6);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


