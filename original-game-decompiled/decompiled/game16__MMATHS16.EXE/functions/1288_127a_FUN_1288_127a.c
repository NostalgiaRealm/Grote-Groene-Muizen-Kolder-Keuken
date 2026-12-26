
/* ==== FUN_1288_127a @ 1288:127a ==== 
 * signature: undefined __stdcall16far FUN_1288_127a(void)
 * body: 1288:127a-1288:1393
 */

int __stdcall16far FUN_1288_127a(int param_1,ulong param_2)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  long *plVar4;
  uint uVar5;
  undefined4 uVar6;
  int local_c;
  
  iVar3 = param_1 * 0xee + (int)DAT_1610_2a68;
  uVar2 = DAT_1610_2a68._2_2_;
  if (param_2 == 0) {
    param_2 = FUN_1288_0f16(0x20008,0x5622);
  }
  FUN_10f0_0e7a();
  local_c = 1;
  while( true ) {
    bVar1 = true;
    *(ulong *)(iVar3 + 0xc0) = param_2;
    if (param_2 == 0) break;
    if (*(int *)((int)DAT_1610_2a68 + 0x78e) != 0) {
      bVar1 = true;
      plVar4 = (long *)(iVar3 + 0xc4);
      uVar5 = 0;
      do {
        uVar6 = FUN_1068_082c();
        *(int *)plVar4 = (int)uVar6;
        *(undefined2 *)((int)plVar4 + 2) = (int)((ulong)uVar6 >> 0x10);
        if (*plVar4 == 0) {
          local_c = 0;
          bVar1 = false;
        }
        plVar4 = plVar4 + 1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)((int)DAT_1610_2a68 + 0x78e));
    }
    if (bVar1) break;
    FUN_10f0_0e7a();
    param_2 = param_2 >> 1;
  }
  if ((((local_c != 0) && (*(long *)(iVar3 + 0xec) != 0)) && (*(long *)(iVar3 + 0xec) != 0x6f6f6e))
     && (iVar3 = FUN_1438_091c(iVar3 + 6,uVar2), iVar3 == 0)) {
    FUN_10f0_0e7a();
    local_c = 0;
  }
  return local_c;
}


