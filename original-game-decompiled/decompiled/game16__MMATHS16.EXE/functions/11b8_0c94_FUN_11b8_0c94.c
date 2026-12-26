
/* ==== FUN_11b8_0c94 @ 11b8:0c94 ==== 
 * signature: undefined __stdcall16far FUN_11b8_0c94(void)
 * body: 11b8:0c94-11b8:0d3a
 */

void __stdcall16far FUN_11b8_0c94(int *param_1,undefined2 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_3 != '\0') {
    FUN_10c8_04d2(*(undefined4 *)param_1);
  }
  FUN_1148_1986(0x1a,0x1a,0x5650,0x1608,
                CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                         (int)*(undefined4 *)param_1 + 0x14));
  FUN_1148_1986(0x32,2,0x1156,0x1610,
                CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                         (int)*(undefined4 *)param_1 + 0x2e));
  iVar1 = *param_1;
  iVar2 = param_1[1];
  uVar3 = *(uint *)(iVar1 + 8);
  FUN_1148_1986(uVar3 * 0xc,
                ((*(int *)(iVar1 + 10) * 3 + (uint)CARRY2(uVar3,uVar3) +
                 (uint)CARRY2(uVar3 * 2,uVar3)) * 2 + (uint)CARRY2(uVar3 * 3,uVar3 * 3)) * 2 +
                (uint)CARRY2(uVar3 * 6,uVar3 * 6),0xc,0x1158,0x1610,iVar1 + 0x60,iVar2);
  if (param_3 == '\0') {
    FUN_10c8_04d2(*(undefined4 *)param_1);
  }
  return;
}


