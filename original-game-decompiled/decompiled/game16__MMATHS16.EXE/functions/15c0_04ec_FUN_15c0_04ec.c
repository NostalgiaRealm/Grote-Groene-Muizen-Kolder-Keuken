
/* ==== FUN_15c0_04ec @ 15c0:04ec ==== 
 * signature: undefined __cdecl16far FUN_15c0_04ec(void)
 * body: 15c0:04ec-15c0:066c
 */

int __cdecl16far
FUN_15c0_04ec(int param_1,undefined2 param_2,uint *param_3,uint *param_4,undefined2 param_5,
             int *param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 uVar6;
  long lVar7;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = FUN_1008_0644(*param_4 + *param_3,
                        param_4[1] + ((uint *)param_3)[1] + (uint)CARRY2(*param_4,*param_3),0x3fd,0)
  ;
  piVar3 = (int *)(iVar2 * 4 + param_1);
  piVar5 = (int *)*piVar3;
  local_4 = piVar3[1];
  if (local_4 != 0 || piVar5 != (int *)0x0) {
    do {
      lVar7 = FUN_15b8_0000((uint *)param_3,uVar6,piVar5[2],piVar5[3]);
      if ((lVar7 != 0) &&
         (lVar7 = FUN_15b8_0000(param_4,param_5,piVar5[2] + 0x14,piVar5[3]), lVar7 != 0)) {
        if (param_7 != 0 || param_6 != (int *)0x0) {
          iVar2 = piVar5[3];
          *param_6 = piVar5[2];
          param_6[1] = iVar2;
        }
        goto LAB_15c0_063b;
      }
      piVar1 = piVar5;
      local_4 = piVar5[1];
      piVar5 = (int *)*piVar1;
    } while (local_4 != 0 || (int *)*piVar1 != (int *)0x0);
  }
  iVar2 = FUN_1008_0644(*param_4 + *(uint *)0x3100,
                        param_4[1] + *(int *)0x3102 + (uint)CARRY2(*param_4,*(uint *)0x3100),0x3fd,0
                       );
  puVar4 = (undefined2 *)(iVar2 * 4 + param_1);
  piVar5 = (int *)*puVar4;
  local_4 = puVar4[1];
  if (local_4 != 0 || piVar5 != (int *)0x0) {
    do {
      lVar7 = FUN_15b8_0000(0x3100,0x1608,piVar5[2],piVar5[3]);
      if ((lVar7 != 0) &&
         (lVar7 = FUN_15b8_0000(param_4,param_5,piVar5[2] + 0x14,piVar5[3]), lVar7 != 0)) {
        if (param_7 != 0 || param_6 != (int *)0x0) {
          *param_6 = 0x3100;
          param_6[1] = 0x1608;
        }
LAB_15c0_063b:
        return piVar5[4];
      }
      piVar1 = piVar5;
      local_4 = piVar5[1];
      piVar5 = (int *)*piVar1;
    } while (local_4 != 0 || (int *)*piVar1 != (int *)0x0);
  }
  return 0;
}


