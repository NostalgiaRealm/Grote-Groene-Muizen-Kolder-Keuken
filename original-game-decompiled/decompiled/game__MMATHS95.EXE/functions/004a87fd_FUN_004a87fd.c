
/* ==== FUN_004a87fd @ 004a87fd ==== 
 * signature: undefined __fastcall FUN_004a87fd(undefined4 param_1, int param_2)
 * body: 004a87fd-004a87ff
 */

void __fastcall FUN_004a87fd(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  char *in_EAX;
  undefined4 uVar6;
  uint extraout_ECX;
  char *pcVar7;
  undefined4 *puVar8;
  uint *extraout_EDX;
  uint *puVar9;
  undefined4 unaff_EBX;
  char *unaff_ESI;
  int in_stack_0000001a;
  
  puVar8 = (undefined4 *)(param_2 + -1);
  *in_EAX = *in_EAX + (char)unaff_EBX;
  LOCK();
  uVar6 = *puVar8;
  *puVar8 = param_1;
  UNLOCK();
  LOCK();
  uVar2 = *puVar8;
  *puVar8 = uVar6;
  UNLOCK();
  puVar8 = (undefined4 *)(param_2 + -2);
  *unaff_ESI = *unaff_ESI + (char)((uint)unaff_EBX >> 8);
  LOCK();
  uVar6 = *puVar8;
  *puVar8 = uVar2;
  UNLOCK();
  LOCK();
  uVar2 = *puVar8;
  *puVar8 = uVar6;
  UNLOCK();
  LOCK();
  uVar6 = *puVar8;
  *puVar8 = uVar2;
  UNLOCK();
  LOCK();
  uVar2 = *puVar8;
  *puVar8 = uVar6;
  UNLOCK();
  LOCK();
  uVar6 = *puVar8;
  *puVar8 = uVar2;
  UNLOCK();
  if (0 < (int)((uint)in_EAX ^ 0x87)) {
    LOCK();
    *(undefined4 *)(param_2 + -3) = uVar6;
    UNLOCK();
    func_0xa4004a87();
    LOCK();
    uVar3 = *extraout_EDX;
    *extraout_EDX = extraout_ECX;
    UNLOCK();
    puVar9 = (uint *)((int)extraout_EDX + -1);
    LOCK();
    uVar4 = *puVar9;
    *puVar9 = uVar3;
    UNLOCK();
    uVar6 = in((short)puVar9);
    LOCK();
    uVar1 = *(undefined1 *)puVar9;
    *(char *)puVar9 = (char)uVar4;
    pcVar7 = (char *)CONCAT31((int3)(uVar4 >> 8),uVar1);
    UNLOCK();
    *pcVar7 = *pcVar7 + (char)uVar6;
    *puVar9 = *puVar9 | (uint)pcVar7;
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  FUN_0040d940((int *)0x72004a87);
  if (in_stack_0000001a == -0x7ffbf82b) {
    FUN_004a9350((int *)&stack0x00000000);
    return;
  }
  return;
}


