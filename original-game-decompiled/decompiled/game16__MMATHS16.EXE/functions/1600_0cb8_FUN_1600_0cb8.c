
/* ==== FUN_1600_0cb8 @ 1600:0cb8 ==== 
 * signature: undefined __stdcall16far FUN_1600_0cb8(void)
 * body: 1600:0cb8-1600:0dea
 */

uint * __stdcall16far FUN_1600_0cb8(undefined2 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  uint *local_12;
  int local_e;
  undefined2 local_c;
  uint local_a;
  uint local_8;
  uint local_4;
  
  local_12 = (uint *)FUN_10b0_082a(param_1,0x6369636e);
  if (local_12 != (uint *)0x0) {
    FUN_1088_0bdc(&local_12,unaff_SS);
    if (local_12 != (uint *)0x0) {
      uVar1 = *local_12;
      local_8 = ((uint *)local_12)[1];
      iVar6 = *(int *)(uVar1 + 10) - *(int *)(uVar1 + 6);
      iVar5 = iVar6 * (*(int *)(uVar1 + 0x36) + *(int *)(uVar1 + 0x44)) + uVar1;
      local_a = iVar5 + 0x52;
      local_e = (*(int *)(iVar5 + 0x58) + 2) * 8;
      local_c = 0;
      local_4 = local_8;
      FUN_1318_00ac(local_e,0,uVar1 + 0x2a,local_8,local_a,local_8);
      iVar5 = (*(uint *)(uVar1 + 4) & 0x3fff) * iVar6;
      FUN_1318_00ac(iVar5,iVar5 >> 0xf,uVar1 + 0x4e,local_4,local_e + local_a,local_8);
      cVar4 = FUN_10c0_0324(local_a - uVar1,-(uint)(local_a < uVar1),local_12);
      if (cVar4 != '\0') {
        uVar1 = *local_12;
        uVar2 = ((uint *)local_12)[1];
        *(int *)(uVar1 + 0x32) = uVar1 + 0x52;
        *(uint *)(uVar1 + 0x34) = uVar2;
        uVar3 = *(undefined2 *)(uVar1 + 0x34);
        *(int *)(uVar1 + 0x40) = *(int *)(uVar1 + 0x36) * iVar6 + *(int *)(uVar1 + 0x32);
        *(undefined2 *)(uVar1 + 0x42) = uVar3;
      }
    }
  }
  return local_12;
}


