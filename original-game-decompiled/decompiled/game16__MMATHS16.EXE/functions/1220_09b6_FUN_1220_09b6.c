
/* ==== FUN_1220_09b6 @ 1220:09b6 ==== 
 * signature: undefined __stdcall16far FUN_1220_09b6(void)
 * body: 1220:09b6-1220:09fd;1220:0a00-1220:0a20;1220:0a22-1220:0a80
 */

int __stdcall16far FUN_1220_09b6(undefined2 param_1,ulong param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined2 unaff_SS;
  long lVar9;
  undefined2 uVar10;
  int iVar11;
  undefined2 local_8;
  undefined4 local_6;
  
  iVar5 = 0;
  if (param_3 != 0) {
    puVar8 = (uint *)&UINT_1610_1740;
    local_6 = GLOBALSIZE();
    if ((*(char *)&DAT_1610_04f4 != '\0') && (*(ulong *)0x4dc <= param_2)) {
      puVar8 = (uint *)0x10b0;
      cVar4 = FUN_10b0_0304(param_2 - local_6);
      if (cVar4 == '\0') {
        return 0;
      }
    }
    uVar10 = (undefined2)(param_2 >> 0x10);
    if (param_2 == 0) {
      iVar5 = GLOBALREALLOC(puVar8,param_1,0,0);
      *(long *)&DAT_1610_04d8 = *(long *)&DAT_1610_04d8 - local_6;
    }
    else {
      local_8 = 0;
      do {
        iVar5 = GLOBALREALLOC(puVar8,param_1,(int)param_2,uVar10);
        puVar8 = (uint *)&UINT_1610_1740;
        iVar11 = param_3;
        if (iVar5 != 0) break;
        puVar8 = (uint *)0x1318;
        iVar6 = FUN_1318_0100(&local_8,unaff_SS,(int)param_2,uVar10);
        param_3 = 0;
      } while (iVar6 != 0);
      if (iVar5 != 0) {
        lVar9 = GLOBALSIZE(puVar8,iVar5,iVar11);
        uVar7 = (uint)(lVar9 - local_6);
        puVar1 = (uint *)&DAT_1610_04d8;
        uVar3 = *puVar1;
        *puVar1 = *puVar1 + uVar7;
        piVar2 = (int *)((int)(undefined4 *)&DAT_1610_04d8 + 2);
        *piVar2 = *piVar2 + (int)((ulong)(lVar9 - local_6) >> 0x10) + (uint)CARRY2(uVar3,uVar7);
        *(int *)&DAT_1610_04f2 =
             *(int *)&DAT_1610_04f2 + ((int)((ulong)lVar9 >> 0x10) - local_6._2_2_);
      }
    }
  }
  return iVar5;
}


