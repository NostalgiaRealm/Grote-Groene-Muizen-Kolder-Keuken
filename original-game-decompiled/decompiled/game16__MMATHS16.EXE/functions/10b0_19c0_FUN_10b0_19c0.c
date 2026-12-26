
/* ==== FUN_10b0_19c0 @ 10b0:19c0 ==== 
 * signature: undefined __stdcall16far FUN_10b0_19c0(void)
 * body: 10b0:19c0-10b0:1a10;10b0:1a12-10b0:1a5a;10b0:1a5c-10b0:1a65
 */

int __stdcall16far FUN_10b0_19c0(uint param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  
  piVar2 = (int *)*(undefined4 *)&DAT_1610_0cc8;
  iVar3 = *(int *)((int)*(undefined4 *)*param_3 + param_2 * 0x18 + 8) * 0x166 + *piVar2;
  iVar4 = ((int *)piVar2)[1];
  if (param_1 != 0xffff) {
    if (*(long *)(iVar3 + -0x1a) != 0) {
      if (-1 < (int)param_1) {
        uVar6 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar3 + -0x1a) >> 0x10);
        iVar5 = (int)*(undefined4 *)*(undefined4 *)(iVar3 + -0x1a);
        iVar1 = *(int *)(iVar5 + 10);
        if (((int)param_1 >> 0xf <= iVar1) &&
           (((int)param_1 >> 0xf < iVar1 || (param_1 < *(uint *)(iVar5 + 8))))) {
          iVar4 = FUN_1238_08a0(1,*(undefined2 *)
                                   ((int)*(undefined4 *)*(undefined4 *)(iVar3 + -0x1a) + param_1 * 6
                                   + 0x14),param_3);
          return iVar4;
        }
      }
      return 0;
    }
    param_2 = 0;
  }
  return param_2;
}


