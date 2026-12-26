
/* ==== FUN_1600_a4ac @ 1600:a4ac ==== 
 * signature: undefined __cdecl16far FUN_1600_a4ac(void)
 * body: 1600:a4ac-1600:a536
 */

void __cdecl16far FUN_1600_a4ac(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_1600_a084(param_1,param_2,param_3,param_4);
  uVar2 = (param_3 - *(int *)(param_1 + 0x18)) / 0xc;
  uVar1 = *(uint *)(param_1 + 0x16);
  *(int *)(param_1 + 0x16) = *(int *)(param_1 + 0x16) + -1;
  uVar3 = (uVar1 - uVar2) - 1;
  if ((((((((int)uVar1 >> 0xf) - ((int)uVar2 >> 0xf)) - (uint)(uVar1 < uVar2)) -
        (uint)(uVar1 - uVar2 == 0)) * 3 + (uint)CARRY2(uVar3,uVar3) + (uint)CARRY2(uVar3 * 2,uVar3))
       * 2 + (uint)CARRY2(uVar3 * 3,uVar3 * 3)) * 2 + (uint)CARRY2(uVar3 * 6,uVar3 * 6) != 0 ||
      uVar3 * 0xc != 0) {
    FUN_1008_047e(param_3,param_4,param_3 + 0xc,param_4,uVar3 * 0xc);
  }
  return;
}


