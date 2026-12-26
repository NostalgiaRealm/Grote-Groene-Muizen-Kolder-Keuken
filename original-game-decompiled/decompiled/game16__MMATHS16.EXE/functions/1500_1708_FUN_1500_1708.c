
/* ==== FUN_1500_1708 @ 1500:1708 ==== 
 * signature: undefined __stdcall16far FUN_1500_1708(void)
 * body: 1500:1708-1500:1823
 */

void __stdcall16far FUN_1500_1708(undefined4 *param_1,int param_2,char param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined4 local_1c;
  undefined4 local_18;
  int local_10;
  int local_e;
  int iStack_a;
  int local_4;
  
  lVar3 = *(long *)((int)*(undefined4 *)param_4 + 8);
  if (0 < lVar3) {
    iVar5 = (int)lVar3;
    piVar7 = (int *)param_4;
    uVar8 = (undefined2)((ulong)param_4 >> 0x10);
    if (param_3 == '\0') {
      local_1c = *(undefined4 *)(*param_4 + 0x14);
      local_18 = *(undefined4 *)(*param_4 + 0x18);
      if (1 < lVar3) {
        local_4 = 8;
        iStack_a = (int)((ulong)lVar3 >> 0x10);
        local_e = iVar5 + -1;
        local_10 = (iStack_a - (uint)(iVar5 == 0)) + -1 + (uint)(local_e != 0);
        do {
          do {
            uVar1 = *(undefined4 *)(*param_4 + local_4 + 0x14);
            uVar2 = *(undefined4 *)(*param_4 + local_4 + 0x18);
            iVar5 = FUN_1500_070a(uVar1,uVar2,local_1c,local_18);
            if (iVar5 != param_2) {
              local_1c = uVar1;
              local_18 = uVar2;
            }
            local_4 = local_4 + 8;
            local_e = local_e + -1;
          } while (local_e != 0);
          local_10 = local_10 + -1;
        } while (-1 < local_10);
      }
    }
    else {
      if (param_2 == -1) {
        iVar6 = piVar7[1];
        puVar4 = (undefined4 *)(*param_4 + 0x14);
      }
      else {
        iVar6 = piVar7[1];
        puVar4 = (undefined4 *)(iVar5 * 8 + *param_4 + 0xc);
      }
      local_1c = *puVar4;
      local_18 = puVar4[1];
    }
    *param_1 = local_1c;
    ((undefined4 *)param_1)[1] = local_18;
  }
  return;
}


