
/* ==== FUN_12e0_431c @ 12e0:431c ==== 
 * signature: undefined __stdcall16far FUN_12e0_431c(void)
 * body: 12e0:431c-12e0:43a4
 */

void __stdcall16far FUN_12e0_431c(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  long *plVar6;
  
  if (-1 < *(int *)0x8854) {
    piVar4 = (int *)*(undefined4 *)0x8794;
    iVar3 = ((int *)piVar4)[1];
    iVar5 = *piVar4 + *(int *)0x8854 * 0xc;
    plVar6 = (long *)(iVar5 + 0x18);
    if ((*plVar6 == 6) && (*(long *)(iVar5 + 0x1c) == param_1)) {
      lVar1 = *plVar6;
      uVar2 = *(undefined4 *)(iVar5 + 0x1c);
      *plVar6 = 4;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      FUN_1058_0a96(lVar1,uVar2);
    }
  }
  return;
}


