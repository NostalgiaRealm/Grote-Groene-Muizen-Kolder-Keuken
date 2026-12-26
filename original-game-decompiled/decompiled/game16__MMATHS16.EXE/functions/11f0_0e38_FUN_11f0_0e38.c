
/* ==== FUN_11f0_0e38 @ 11f0:0e38 ==== 
 * signature: undefined __stdcall16far FUN_11f0_0e38(void)
 * body: 11f0:0e38-11f0:0ec4;11f0:0ec6-11f0:0f56
 */

void __stdcall16far FUN_11f0_0e38(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int in_DX;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  long lVar8;
  long lVar9;
  int local_10;
  int local_8;
  
  uVar7 = *(undefined2 *)((int)*param_1 + 6);
  puVar1 = (undefined4 *)*(undefined4 *)((int)param_2 + 4);
  iVar5 = 4;
  do {
    *(undefined4 *)(iVar5 + (int)*puVar1 + 0x32) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar5 < 0x19);
  *(undefined2 *)((int)*puVar1 + 0x4e) = 0;
  if (*(int *)((int)param_2 + 0xe) == 0) {
    uVar3 = FUN_1018_046e();
    lVar8 = FUN_11f0_0dd2(uVar7,uVar3,in_DX);
    uVar7 = (undefined2)((ulong)*puVar1 >> 0x10);
    iVar5 = (int)*puVar1;
    *(undefined2 *)(iVar5 + 0x36) = (int)lVar8;
    *(undefined2 *)(iVar5 + 0x38) = (int)((ulong)lVar8 >> 0x10);
    if (lVar8 != 0) {
      *(undefined2 *)((int)*puVar1 + 0x4e) = 1;
      return;
    }
  }
  else {
    local_10 = 1;
    iVar4 = FUN_10c8_0506();
    lVar8 = CONCAT22(in_DX,iVar4);
    iVar5 = *(int *)((int)param_2 + 0xe);
    if (in_DX != 0 || iVar4 != 0) {
      local_8 = 4;
      iVar4 = 0;
      do {
        cVar2 = FUN_1050_2096(iVar4,(long)iVar5);
        if (cVar2 != '\0') {
          lVar9 = FUN_11f0_0dd2(uVar7,lVar8);
          if (lVar9 != 0) {
            uVar3 = (undefined2)((ulong)*puVar1 >> 0x10);
            iVar6 = (int)*puVar1 + local_8;
            *(undefined2 *)(iVar6 + 0x32) = (int)lVar9;
            *(undefined2 *)(iVar6 + 0x34) = (int)((ulong)lVar9 >> 0x10);
            local_8 = local_8 + 4;
            local_10 = local_10 + 1;
          }
        }
        iVar4 = iVar4 + 1;
        lVar8 = FUN_10c8_0542(lVar8);
      } while (lVar8 != 0);
    }
    *(int *)((int)*puVar1 + 0x4e) = local_10 + -1;
  }
  return;
}


