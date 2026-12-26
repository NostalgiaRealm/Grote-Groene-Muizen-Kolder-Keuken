
/* ==== FUN_1600_9ef0 @ 1600:9ef0 ==== 
 * signature: undefined __cdecl16far FUN_1600_9ef0(void)
 * body: 1600:9ef0-1600:9f84;1600:9f86-1600:9fbf
 */

uint __cdecl16far
FUN_1600_9ef0(int param_1,undefined2 param_2,uint param_3,int param_4,int *param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_e;
  
  if (param_6 != 0 || param_5 != (int *)0x0) {
    local_e = *param_5 - *(int *)(param_1 + 0x18);
  }
  uVar3 = *(uint *)(param_1 + 0x14);
  uVar1 = param_3 + uVar3;
  iVar4 = (((param_4 + ((int)uVar3 >> 0xf) + (uint)CARRY2(param_3,uVar3)) * 3 +
            (uint)CARRY2(uVar1,uVar1) + (uint)CARRY2(uVar1 * 2,uVar1)) * 2 +
          (uint)CARRY2(uVar1 * 3,uVar1 * 3)) * 2 + (uint)CARRY2(uVar1 * 6,uVar1 * 6);
  uVar3 = FUN_1600_9fc0(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6),
                        *(undefined2 *)(param_1 + 0x18),*(undefined2 *)(param_1 + 0x1a),uVar3 * 0xc,
                        0,uVar1 * 0xc,iVar4);
  if (iVar4 == 0 && uVar3 == 0) {
    return uVar3 & 0xff00;
  }
  *(uint *)(param_1 + 0x18) = uVar3;
  *(int *)(param_1 + 0x1a) = iVar4;
  *(uint *)(param_1 + 0x14) = uVar1;
  iVar4 = 0;
  if (param_6 != 0 || param_5 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x1a);
    iVar4 = *(int *)(param_1 + 0x18) + local_e;
    *param_5 = iVar4;
    param_5[1] = iVar2;
  }
  return CONCAT11((char)((uint)iVar4 >> 8),1);
}


