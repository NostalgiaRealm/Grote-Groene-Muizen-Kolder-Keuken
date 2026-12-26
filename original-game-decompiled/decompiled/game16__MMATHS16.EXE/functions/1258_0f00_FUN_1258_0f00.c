
/* ==== FUN_1258_0f00 @ 1258:0f00 ==== 
 * signature: undefined __stdcall16far FUN_1258_0f00(void)
 * body: 1258:0f00-1258:104a;1258:104c-1258:1064;1258:1066-1258:1088
 */

void __stdcall16far FUN_1258_0f00(long param_1,long param_2,int *param_3,undefined2 param_4)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  long *local_12;
  int local_10;
  int local_a;
  int iStack_8;
  
  if ((param_1 <= *(long *)((int)*(undefined4 *)param_3 + 4) + -1) && (-1 < param_2)) {
    FUN_1010_0446(0,param_3,param_4);
    if (param_2 <= param_1) {
      iVar4 = (int)param_2 << 3;
      lVar3 = (param_1 - param_2) + 1;
      local_a = (int)lVar3;
      iStack_8 = (int)((ulong)lVar3 >> 0x10);
      iStack_8 = iStack_8 + -1 + (uint)(local_a != 0);
      do {
        do {
          plVar2 = (long *)*param_3;
          local_10 = param_3[1];
          local_12 = (long *)((int)plVar2 + iVar4 + 0x1a);
          *plVar2 = *plVar2 + (*local_12 - *(long *)((int)plVar2 + iVar4 + 0x1e)) + -1;
          iVar4 = iVar4 + 8;
          local_a = local_a + -1;
        } while (local_a != 0);
        iStack_8 = iStack_8 + -1;
      } while (-1 < iStack_8);
    }
    if (param_1 < *(long *)((int)*(undefined4 *)param_3 + 4) + -1) {
      FUN_1120_0d42(((*(long *)(*param_3 + 4) - param_1) + -1) * 8,
                    *param_3 + (int)param_2 * 8 + 0x1a,param_3[1],local_12 + 2,
                    local_10 + (-(uint)((long *)0xfff7 < local_12) & 0xd0));
    }
    plVar1 = (long *)((int)*(undefined4 *)param_3 + 4);
    *plVar1 = *plVar1 + (param_2 - param_1) + -1;
    uVar5 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
    iVar4 = (int)*(undefined4 *)param_3;
    if (param_2 <= *(long *)(iVar4 + 0x10)) {
      if (param_1 < *(long *)(iVar4 + 0x10)) {
        *(long *)(iVar4 + 0x10) = *(long *)(iVar4 + 0x10) + (param_2 - param_1) + -1;
      }
      else {
        if (param_2 < *(long *)(iVar4 + 4)) {
          uVar6 = *(undefined4 *)((int)param_2 * 8 + (int)*(undefined4 *)param_3 + 0x1a);
        }
        else {
          uVar6 = 0xffffffff;
          param_2 = -1;
        }
        FUN_11d8_0cd2(param_2,uVar6,param_3,param_4);
      }
    }
    FUN_1010_0474(0,param_3,param_4);
  }
  return;
}


