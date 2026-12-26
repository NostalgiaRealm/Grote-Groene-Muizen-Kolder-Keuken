
/* ==== FUN_13d0_0cb8 @ 13d0:0cb8 ==== 
 * signature: undefined __stdcall16far FUN_13d0_0cb8(void)
 * body: 13d0:0cb8-13d0:0d52
 */

long __stdcall16far FUN_13d0_0cb8(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long lVar6;
  long local_e;
  long local_6;
  
  local_e = 0;
  puVar4 = (undefined4 *)FUN_1050_0000(&local_6,10);
  uVar2 = *puVar4;
  iVar1 = *(int *)((int)puVar4 + 2);
  while (iVar1 != 0) {
    uVar5 = FUN_1010_0122((int)uVar2,iVar1);
    cVar3 = FUN_13d0_0000(uVar5);
    if (cVar3 != '\0') {
      local_6 = *(long *)((int)uVar5 + 0x26);
      lVar6 = FUN_1040_0ab2(0,0,0xd0000,uVar2);
      if (lVar6 != 0) {
        local_e = local_e + local_6;
      }
    }
    puVar4 = (undefined4 *)FUN_14a0_07d2(&local_6,10,uVar2);
    uVar2 = *puVar4;
    iVar1 = *(int *)((int)puVar4 + 2);
  }
  return local_e;
}


