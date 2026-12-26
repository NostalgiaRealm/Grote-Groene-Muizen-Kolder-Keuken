
/* ==== FUN_12d0_08c2 @ 12d0:08c2 ==== 
 * signature: undefined __cdecl16far FUN_12d0_08c2(void)
 * body: 12d0:08c2-12d0:0b3c
 */

undefined2 __cdecl16far FUN_12d0_08c2(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  
  uVar3 = DAT_1610_209c;
  *(undefined4 *)0x45c8 = 0;
  local_a = (undefined4 *)CONCAT22(uVar3,(undefined4 *)0x45c0);
  *(undefined2 *)0x45c2 = 0;
  *(undefined2 *)0x45c0 = 0;
  local_e = (undefined4 *)CONCAT22(uVar3,(undefined4 *)0x45d0);
  *(undefined2 *)0x45d2 = 0;
  *(undefined2 *)0x45d0 = 0;
  *(undefined2 *)0x45ce = 0;
  *(undefined2 *)0x45cc = 0;
  local_12 = (undefined4 *)CONCAT22(uVar3,(undefined4 *)0x45d8);
  *(undefined2 *)0x45da = 0;
  *(undefined2 *)0x45d8 = 0;
  *(undefined2 *)0x45d6 = 0;
  *(undefined2 *)0x45d4 = 0;
  local_16 = (undefined4 *)CONCAT22(uVar3,(undefined4 *)0x45e0);
  *(undefined2 *)0x45e2 = 0;
  *(undefined2 *)0x45e0 = 0;
  *(undefined2 *)0x45de = 0;
  *(undefined2 *)0x45dc = 0;
  lVar5 = FUN_15b8_07ca(local_a,1,0,0x33e0,0x1608,0,0,0,0);
  uVar4 = (uint)((ulong)lVar5 >> 0x10) | (uint)lVar5;
  if (uVar4 == 0) {
    DAT_1610_0b38 = 1;
    iVar2 = FUN_12d0_003a();
    lVar5 = CONCAT22(uVar4,iVar2);
    if (uVar4 == 0 && iVar2 == 0) {
      local_1a = (long *)CONCAT22(DAT_1610_209c,(long *)0x45c4);
      *(undefined4 *)0x45c4 = 0;
      lVar5 = FUN_15b8_0b44(*local_a);
      if ((lVar5 == 0) &&
         (lVar5 = FUN_15b8_0ec0(0x10ae,0x12d0,0x24,0x1138,0,0x1290,0x105a,0x12d0,0,
                                (undefined2 *)&DAT_1610_1480,*local_a), lVar5 == 0)) {
        FUN_12d0_0b3e();
        lVar5 = FUN_15b8_105c(0,0,*local_a);
        uVar4 = (uint)((ulong)lVar5 >> 0x10) | (uint)lVar5;
        if (uVar4 == 0) {
          uVar3 = FUN_12d0_0d0a();
          puVar6 = (undefined4 *)FUN_15b8_136e(uVar3,uVar4);
          if (puVar6 != (undefined4 *)0x0) {
            puVar1 = (undefined2 *)((int)*puVar6 + 0x14);
            (*(code *)*puVar1)();
            puVar1 = (undefined2 *)((int)*puVar6 + 8);
            (*(code *)*puVar1)();
          }
          FUN_15b8_12e6(local_e,0x31f0,0x1608,0x34e0,0x1608,*local_a);
          FUN_15b8_12e6(local_12,0x31f0,0x1608,0x34e0,0x1608,*local_a);
          (*(code *)*(undefined2 *)*(undefined2 **)*local_e)();
          (*(code *)*(undefined2 *)*(undefined2 **)*local_12)();
          FUN_15b8_12e6(local_16,0x3220,0x1608,0x3500,0x1608,*local_a);
          (*(code *)*(undefined2 *)*(undefined2 **)*local_16)();
          lVar5 = FUN_12d0_05cc(local_1a,0x45c8,0x1608);
          if ((*local_1a == 0) && (lVar7 = FUN_15b8_1466(*local_a), lVar7 == -0x7ffbffea)) {
            FUN_1450_1790(0,0,1);
            *local_1a = 1;
          }
          FUN_12d0_05c6();
        }
      }
    }
  }
  if (lVar5 != 0) {
    FUN_12d0_0bd0();
  }
  return (int)lVar5;
}


