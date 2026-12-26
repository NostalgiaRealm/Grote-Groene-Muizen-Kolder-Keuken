
/* ==== FUN_11d0_0846 @ 11d0:0846 ==== 
 * signature: undefined __stdcall16far FUN_11d0_0846(void)
 * body: 11d0:0846-11d0:089a;11d0:089c-11d0:0942;11d0:0944-11d0:094b
 */

int __stdcall16far FUN_11d0_0846(undefined4 *param_1,undefined2 param_2,int *param_3,uint *param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  bool bVar10;
  int local_6;
  int local_4;
  
  puVar9 = param_1;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    *puVar1 = 0xffffffff;
  }
  *(undefined2 *)puVar9 = 0xffff;
  param_4[0] = 0;
  param_4[1] = 0;
  if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0x86f8 + 0x27) & 2) == 0) {
    local_6 = 0;
  }
  else {
    *(undefined2 *)((int)param_1 + 2) = 0;
    *(undefined2 *)((int)param_1 + 0x1e) = 0;
    *param_4 = *param_4 | 0x8002;
    local_6 = 0x10;
  }
  iVar7 = *(int *)((int)*(undefined4 *)*(undefined4 *)0x8700 + 8) + -1;
  if (-1 < iVar7) {
    local_4 = iVar7 * 0x2a;
    do {
      uVar3 = FUN_10a8_1f52(*(undefined2 *)
                             ((int)*(undefined4 *)*(undefined4 *)0x8700 + local_4 + 0x14));
      iVar4 = FUN_11d0_06fa(uVar3);
      *(int *)((int)*(undefined4 *)*(undefined4 *)0x8700 + local_4 + 0x16) = iVar4;
      if (-1 < iVar4) {
        *(int *)(iVar4 * 2 + (int)param_1) = iVar7;
        uVar5 = 1;
        uVar8 = 0;
        for (cVar6 = (char)iVar4; cVar6 != '\0'; cVar6 = cVar6 + -1) {
          bVar10 = CARRY2(uVar5,uVar5);
          uVar5 = uVar5 * 2;
          uVar8 = uVar8 * 2 + (uint)bVar10;
        }
        *param_4 = *param_4 | uVar5;
        ((uint *)param_4)[1] = ((uint *)param_4)[1] | uVar8;
        if (local_6 < iVar4 + 1) {
          local_6 = iVar4 + 1;
        }
      }
      iVar7 = iVar7 + -1;
      local_4 = local_4 + -0x2a;
    } while (-1 < local_4);
  }
  *param_3 = local_6;
  bVar2 = (byte)((uint)local_6 >> 8);
  if (local_6 < 1) {
    return (uint)bVar2 << 8;
  }
  return (int)CONCAT31((uint3)bVar2,1);
}


