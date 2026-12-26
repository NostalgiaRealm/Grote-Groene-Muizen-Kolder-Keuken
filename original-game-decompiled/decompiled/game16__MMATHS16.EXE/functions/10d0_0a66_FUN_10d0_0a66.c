
/* ==== FUN_10d0_0a66 @ 10d0:0a66 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0a66(void)
 * body: 10d0:0a66-10d0:0b01
 */

undefined2 __stdcall16far FUN_10d0_0a66(undefined4 *param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined2 local_c;
  undefined2 local_a;
  
  uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  lVar2 = *(long *)(iVar3 + 8);
  if (0 < lVar2) {
    iVar4 = 0;
    local_a = (int)lVar2;
    local_c = *(int *)(iVar3 + 10) + -1 + (uint)(local_a != 0);
    do {
      do {
        uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar3 = (int)*param_1;
        puVar6 = (undefined4 *)*(int *)(iVar3 + iVar4 + 0x60);
        iVar3 = *(int *)(iVar3 + iVar4 + 0x62);
        if (iVar3 != 0 || puVar6 != (undefined4 *)0x0) {
          if ((*(byte *)((int)*puVar6 + 0x26) & 2) != 0) {
            FUN_11e0_0614(puVar6,iVar3);
          }
          iVar1 = *(int *)((int)*puVar6 + 0x30);
          if (-1 < iVar1) {
            uVar7 = *(undefined4 *)0x87b4;
            uVar5 = FUN_10a8_1f52(iVar1);
            FUN_1290_07ce(uVar5,puVar6,iVar3,uVar7);
          }
        }
        iVar4 = iVar4 + 0xc;
        local_a = local_a + -1;
      } while (local_a != 0);
      local_c = local_c + -1;
    } while (-1 < local_c);
  }
  return 0;
}


