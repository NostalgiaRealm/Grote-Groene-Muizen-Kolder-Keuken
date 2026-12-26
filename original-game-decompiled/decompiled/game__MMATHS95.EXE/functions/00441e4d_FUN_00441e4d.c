
/* ==== FUN_00441e4d @ 00441e4d ==== 
 * signature: undefined __fastcall FUN_00441e4d(byte * param_1)
 * body: 00441e4d-00441e4f
 */

/* WARNING: Instruction at (ram,0x00441e7b) overlaps instruction at (ram,0x00441e7a)
    */

void __fastcall FUN_00441e4d(byte *param_1)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  byte bVar6;
  int in_EAX;
  int iVar4;
  int iVar5;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  byte in_CF;
  int in_stack_00000001;
  
  iVar4 = (in_EAX + -0x1d9d0044) - (uint)in_CF;
  pbVar1 = param_1 + -0x56ffbbe3;
  bVar3 = *pbVar1;
  bVar6 = (byte)((uint)iVar4 >> 8);
  *pbVar1 = *pbVar1 + bVar6;
  iVar4 = (iVar4 + -0x68560044) - (uint)CARRY1(bVar3,bVar6);
  if (iVar4 < 0) {
    *(undefined1 *)((int)unaff_ESI + -0x75) = 0;
  }
  iVar5 = CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + (char)((uint)param_1 >> 8));
  piVar2 = (int *)(iVar5 * 9 + 0x358b2674);
  iVar4 = *piVar2;
  *piVar2 = *piVar2 + 1;
  if (SCARRY4(iVar4,1) == *piVar2 < 0) {
    *(char *)(unaff_ESI + -6) = *(char *)(unaff_ESI + -6) + (char)(in_EAX >> 0x1f);
    out((short)(in_EAX >> 0x1f),(char)unaff_EBP);
    *(int *)(unaff_EBP + -0x75) = *(int *)(unaff_EBP + -0x75) + -1;
    iVar5 = unaff_EBP;
  }
  else {
    iVar5 = iVar5 + -1;
    param_1 = (byte *)*unaff_ESI;
  }
  FUN_00441d80((short)unaff_EBP,in_stack_00000001,param_1,iVar5);
  FUN_00435360();
  return;
}


