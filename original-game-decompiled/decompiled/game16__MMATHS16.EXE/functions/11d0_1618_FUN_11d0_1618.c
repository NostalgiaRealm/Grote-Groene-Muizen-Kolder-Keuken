
/* ==== FUN_11d0_1618 @ 11d0:1618 ==== 
 * signature: undefined __stdcall16far FUN_11d0_1618(void)
 * body: 11d0:1618-11d0:1694;11d0:1696-11d0:16a0;11d0:16a2-11d0:16a6;11d0:16a8-11d0:16ac;11d0:16ae-11d0:16ec
 */

undefined2 __stdcall16far
FUN_11d0_1618(uint param_1,int param_2,undefined1 *param_3,int *param_4,undefined2 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte extraout_AH;
  int iVar5;
  undefined2 uVar6;
  undefined1 *local_e;
  undefined2 uStack_c;
  
  uVar6 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
  iVar5 = (int)*(undefined4 *)param_4;
  uVar2 = *(uint *)(iVar5 + 8);
  uVar6 = FUN_1188_00ca(uVar2 + param_1,*(int *)(iVar5 + 10) + param_2 + (uint)CARRY2(uVar2,param_1)
                        ,param_4,param_5);
  if ((char)uVar6 == '\0') {
    return uVar6;
  }
  iVar5 = param_4[1];
  puVar4 = (undefined1 *)(*param_4 + uVar2);
  local_e = (undefined1 *)param_3;
  uStack_c = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 == 0) {
    if (param_1 == 1) {
      uVar1 = *param_3;
    }
    else {
      if (param_1 != 2) {
        if (param_1 != 3) {
          if (param_1 != 4) goto LAB_11d0_167f;
          local_e = local_e + 1;
          *puVar4 = *param_3;
          puVar4 = puVar4 + 1;
        }
        *puVar4 = *local_e;
        puVar4 = puVar4 + 1;
        local_e = local_e + 1;
      }
      *puVar4 = *local_e;
      uVar1 = local_e[1];
      puVar4 = puVar4 + 1;
    }
    bVar3 = 0;
    *puVar4 = uVar1;
  }
  else {
LAB_11d0_167f:
    FUN_1120_0d42(param_1,param_2,puVar4,iVar5,local_e,uStack_c);
    bVar3 = extraout_AH;
  }
  return (int)CONCAT31((uint3)bVar3,1);
}


