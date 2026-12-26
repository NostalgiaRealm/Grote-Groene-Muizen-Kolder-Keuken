
/* ==== FUN_1510_1780 @ 1510:1780 ==== 
 * signature: undefined __stdcall16far FUN_1510_1780(void)
 * body: 1510:1780-1510:184e;1510:1850-1510:1864
 */

uint __stdcall16far FUN_1510_1780(long param_1)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 *local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_16 = (undefined4 *)CONCAT22(DAT_1610_2168,(undefined4 *)0x886c);
  uVar3 = (ulong)(*(uint *)0x886e | *(uint *)0x886c);
  if ((*(uint *)0x886e | *(uint *)0x886c) != 0) {
    local_a = FUN_1290_05e6(*(undefined4 *)0x886c);
    uVar2 = (int)local_a - 1;
    uVar3 = (ulong)uVar2;
    iVar4 = (int)((ulong)local_a >> 0x10) - (uint)((int)local_a == 0);
    local_6 = CONCAT22(iVar4,uVar2);
    if (-1 < iVar4) {
      do {
        FUN_12e0_16d2(&local_12,unaff_SS,local_6,*local_16);
        cVar1 = FUN_1510_1594(&local_12,unaff_SS);
        if (cVar1 != '\0') {
          local_a._2_2_ = (undefined2)((ulong)local_e >> 0x10);
          puVar5 = (undefined4 *)local_e;
          if (*(long *)((int)*local_e + 0x14) == param_1) {
            if (0 < *(long *)((int)*local_e + 0xc)) {
              uVar2 = FUN_1500_64f4();
              return uVar2 & 0xff00;
            }
            if ((*(byte *)((int)*local_e + 8) & 1) != 0) {
              FUN_1510_16fe(puVar5,local_a._2_2_);
            }
            FUN_1510_1392(puVar5,local_a._2_2_);
            FUN_12e0_17be(local_6,*local_16);
          }
        }
        uVar2 = FUN_1058_0a96(local_12,local_e);
        uVar3 = (ulong)uVar2;
        local_6 = local_6 + -1;
      } while (-1 < local_6);
    }
  }
  return (uint)CONCAT31((int3)(uVar3 >> 8),1);
}


