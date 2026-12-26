
/* ==== FUN_1248_0c20 @ 1248:0c20 ==== 
 * signature: undefined __stdcall16far FUN_1248_0c20(void)
 * body: 1248:0c20-1248:0c93
 */

void __stdcall16far FUN_1248_0c20(uint param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  
  if (param_1 != 0) {
    iVar3 = *(int *)0x29ae + (uint)CARRY2(param_1,*(uint *)0x29ac);
    if ((*(int *)0x29b6 <= iVar3) &&
       ((*(int *)0x29b6 < iVar3 || (*(uint *)0x29b4 < param_1 + *(uint *)0x29ac)))) {
      param_1 = *(int *)0x29b4 - *(int *)0x29ac;
    }
    FUN_1008_0204(param_2,*(uint *)0x29ac + *(uint *)0x29b0,
                  (*(int *)0x29ae + (uint)CARRY2(*(uint *)0x29ac,*(uint *)0x29b0)) * 0x1000 +
                  *(int *)0x29b2,param_1,0x1610);
    puVar1 = (uint *)0x29ac;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + param_1;
    *(int *)0x29ae = *(int *)0x29ae + (uint)CARRY2(uVar2,param_1);
    if (param_1 == 0) {
      *(undefined2 *)0x263e = 1;
    }
  }
  return;
}


