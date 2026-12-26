
/* ==== FUN_004a91c0 @ 004a91c0 ==== 
 * signature: int __stdcall FUN_004a91c0(int * param_1)
 * body: 004a91c0-004a922e
 */

int FUN_004a91c0(int *param_1)

{
  char cVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int local_28;
  char local_24 [36];
  
  FUN_004b8be0((short)*(undefined4 *)(*param_1 + 0x20),local_24,0x20);
  piVar2 = *(int **)(*param_1 + 0x18);
  if (piVar2 == (int *)0x0) {
    puVar3 = *(uint **)(*param_1 + 0x28);
    if (puVar3 != (uint *)0x0) {
      local_28 = FUN_00410d10(puVar3);
      goto LAB_004a9210;
    }
  }
  else {
    iVar4 = FUN_004b9f00(piVar2,&local_28);
    if (iVar4 == 0) goto LAB_004a9210;
  }
  local_28 = 0;
LAB_004a9210:
  uVar5 = 0xffffffff;
  pcVar6 = local_24;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  return ~uVar5 + 7 + local_28;
}


