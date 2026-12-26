
/* ==== FUN_1378_18da @ 1378:18da ==== 
 * signature: undefined __stdcall16far FUN_1378_18da(void)
 * body: 1378:18da-1378:19e2
 */

void __stdcall16far FUN_1378_18da(long *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined2 *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long lVar10;
  undefined4 uVar11;
  long local_10;
  
  if ((((param_1 != (long *)0x0) && (*param_1 != 0)) && (*(long *)((int)*param_1 + 0x3e) != 0)) &&
     (*(long *)*(undefined4 *)&DAT_1610_2a04 != 0)) {
    FUN_1370_1f34(0x1610);
    uVar9 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar7 = (int)*param_1;
    iVar1 = *(int *)(iVar7 + 0x20);
    iVar8 = *(int *)(iVar7 + 0x22) - iVar1;
    puVar2 = (undefined4 *)*(undefined4 *)(iVar7 + 0x3e);
    puVar3 = *(undefined4 **)*(undefined4 *)&DAT_1610_2a04;
    local_10 = (long)iVar8;
    cVar6 = FUN_10c0_0324(iVar8,iVar8 >> 0xf,puVar3);
    if (cVar6 != '\0') {
      *(int *)*(undefined4 *)&DAT_1610_2a00 = iVar8;
      FUN_1088_057a(local_10,*puVar3,CONCAT22((int)((ulong)*puVar2 >> 0x10),(int)*puVar2 + iVar1));
      FUN_1370_1ee4(*puVar3,0x54455854,local_10);
    }
    *(undefined2 *)*(undefined4 *)0x2a0c = 0;
    piVar4 = (int *)*(undefined4 *)0x2a08;
    if (((int *)piVar4)[1] != 0 || *piVar4 != 0) {
      FUN_1130_0c7c(*piVar4,((int *)piVar4)[1]);
    }
    lVar10 = FUN_1090_0a3a(param_1);
    if (lVar10 != 0) {
      *(undefined2 *)*(undefined4 *)0x2a0c = 1;
      uVar11 = FUN_1378_2b4a(param_1);
      puVar5 = (undefined2 *)*(undefined4 *)0x2a08;
      *puVar5 = (int)uVar11;
      ((undefined2 *)puVar5)[1] = (int)((ulong)uVar11 >> 0x10);
    }
  }
  return;
}


