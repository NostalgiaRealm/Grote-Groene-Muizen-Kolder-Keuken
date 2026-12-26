
/* ==== FUN_1388_00f2 @ 1388:00f2 ==== 
 * signature: undefined __stdcall16far FUN_1388_00f2(void)
 * body: 1388:00f2-1388:0178
 */

undefined2 __stdcall16far FUN_1388_00f2(long param_1,int *param_2,undefined2 param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar4;
  int iVar5;
  uint uVar3;
  
  lVar4 = (*(long *)((int)*(undefined4 *)param_2 + 8) - param_1) + -1;
  if (0 < lVar4) {
    uVar3 = (uint)(param_1 << 4);
    uVar2 = uVar3 + *param_2 + 0x10U;
    iVar5 = ((int)((ulong)(param_1 << 4) >> 0x10) + (uint)CARRY2(uVar3,*param_2 + 0x10U)) * 0x1000 +
            param_2[1];
    FUN_1120_0d42(lVar4 * 0x10,uVar2,iVar5,uVar2 + 0x10,iVar5 + (-(uint)(0xffef < uVar2) & 0xd0));
  }
  plVar1 = (long *)((int)*(undefined4 *)param_2 + 8);
  *plVar1 = *plVar1 + -1;
  return 0;
}


