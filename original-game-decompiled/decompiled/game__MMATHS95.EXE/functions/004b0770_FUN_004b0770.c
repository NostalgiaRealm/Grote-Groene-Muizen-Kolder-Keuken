
/* ==== FUN_004b0770 @ 004b0770 ==== 
 * signature: undefined4 __stdcall FUN_004b0770(int * param_1)
 * body: 004b0770-004b0811
 */

undefined4 FUN_004b0770(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  iVar2 = FUN_004010c0(*(undefined4 *)(*param_1 + 2));
  uVar5 = *(uint *)(iVar2 + 0x20) & 0x20;
  if ((*(int *)(*param_1 + 0x48) == 0) != (bool)('\x01' - (uVar5 == 0))) {
    FUN_0049ecd0(param_1,'\x01' - (uVar5 == 0));
  }
  cVar1 = FUN_0049e2c0(*(short *)(*param_1 + 0x3e));
  uVar3 = FUN_004992c0(param_1);
  if ((char)uVar3 != cVar1) {
    FUN_0049e280(param_1,(char)uVar3);
  }
  cVar1 = FUN_0049e340(*(short *)(*param_1 + 0x3e));
  bVar6 = (*(uint *)(iVar2 + 0x20) & 0x200) == 0;
  if (bVar6 != (bool)cVar1) {
    FUN_0049e300(param_1,bVar6);
  }
  iVar4 = *param_1;
  cVar1 = (char)((*(uint *)(iVar2 + 0x20) & 0x10) >> 4);
  if (*(char *)(iVar4 + 0x5d) != cVar1) {
    iVar4 = FUN_0049db30(param_1,cVar1);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}


