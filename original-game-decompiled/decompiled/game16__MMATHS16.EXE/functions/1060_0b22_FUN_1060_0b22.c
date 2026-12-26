
/* ==== FUN_1060_0b22 @ 1060:0b22 ==== 
 * signature: undefined __stdcall16far FUN_1060_0b22(void)
 * body: 1060:0b22-1060:0b66;1060:0b68-1060:0b7a;1060:0b7c-1060:0bde;1060:0be0-1060:0cd0;1060:0cd2-1060:0ce9
 */

uint * __stdcall16far FUN_1060_0b22(uint *param_1,char param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  uint *local_e;
  int local_6;
  
  local_6 = (int)((ulong)*(undefined4 *)param_4 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_4;
  uVar6 = *(uint *)(iVar4 + 0x12) & param_3;
  while( true ) {
    iVar2 = uVar6 * 0xc + iVar4;
    local_e = (uint *)(iVar2 + 0x14);
    if (*local_e == 0xffff) break;
    if (*local_e == param_3) goto LAB_1060_0cb8;
    if (*(int *)(iVar2 + 0x16) < 0) break;
    uVar6 = *(uint *)(iVar2 + 0x16);
  }
  if (param_2 == '\0') goto LAB_1060_0cd2;
  if (*local_e != 0xffff) {
    if (*(int *)(iVar4 + 0xe) <= *(int *)(iVar4 + 0xc)) {
      iVar2 = (*(int *)(iVar4 + 0xe) >> 1) + *(int *)(iVar4 + 0xe);
      if (iVar2 < 0) {
        iVar2 = 0x7fff;
      }
      uVar1 = iVar2 - 1;
      iVar4 = uVar1 * 0xc + 0x20;
      iVar5 = ((((int)uVar1 >> 0xf) * 3 + (uint)CARRY2(uVar1,uVar1) + (uint)CARRY2(uVar1 * 2,uVar1))
               * 2 + (uint)CARRY2(uVar1 * 3,uVar1 * 3)) * 2 + (uint)CARRY2(uVar1 * 6,uVar1 * 6) +
              (uint)(0xffdf < uVar1 * 0xc);
      if ((-1 < iVar5) && ((0 < iVar5 || (iVar4 == -1)))) {
        FUN_1500_64f4(0x35);
LAB_1060_0cd2:
        if (param_1 != (uint *)0x0) {
          *param_1 = 0xffff;
        }
        return (uint *)0x0;
      }
      lVar7 = FUN_1078_0c6e(1,iVar4,iVar5,(int *)param_4,param_4._2_2_);
      if (lVar7 == 0) goto LAB_1060_0cd2;
      iVar4 = *param_4;
      local_6 = ((int *)param_4)[1];
      local_e = (uint *)(iVar4 + uVar6 * 0xc + 0x14);
      iVar5 = *(int *)(iVar4 + 0xe);
      if (iVar5 < iVar2) {
        puVar3 = (undefined2 *)(iVar5 * 0xc + iVar4 + 0x14);
        iVar5 = iVar2 - iVar5;
        do {
          *puVar3 = 0xffff;
          puVar3 = puVar3 + 6;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      *(int *)(iVar4 + 0xe) = iVar2;
    }
    uVar6 = *(uint *)(iVar4 + 0xc);
    local_e[1] = uVar6;
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
  }
  iVar4 = uVar6 * 0xc + iVar4;
  local_e = (uint *)(iVar4 + 0x14);
  *local_e = param_3;
  *(undefined4 *)(iVar4 + 0x16) = 0x2ffff;
  *(undefined2 *)(iVar4 + 0x1a) = 0;
  *(undefined4 *)(iVar4 + 0x1c) = 0;
LAB_1060_0cb8:
  if (param_1 != (uint *)0x0) {
    *param_1 = uVar6;
  }
  return (uint *)CONCAT22(local_6,local_e + 2);
}


