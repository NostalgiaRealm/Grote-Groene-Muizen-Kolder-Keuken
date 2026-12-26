
/* ==== FUN_1600_7692 @ 1600:7692 ==== 
 * signature: undefined __stdcall16far FUN_1600_7692(void)
 * body: 1600:7692-1600:78a0
 */

int __stdcall16far FUN_1600_7692(int param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 local_3e;
  undefined2 local_18;
  
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  local_18 = 0;
  local_3e = 0;
  while( true ) {
    FUN_11e8_0bc8();
    uVar2 = FUN_1008_0440();
    *(undefined2 *)(param_1 + local_18 * 4) = uVar2;
    uVar2 = FUN_1008_0440();
    *(undefined2 *)(param_1 + local_18 * 4 + 2) = uVar2;
    uVar2 = FUN_1008_0440();
    *(undefined2 *)(param_1 + 0x16c + local_18 * 4) = uVar2;
    uVar2 = FUN_1008_0440();
    *(undefined2 *)(param_1 + 0x16c + local_18 * 4 + 2) = uVar2;
    local_18 = local_18 + 1;
    if (local_3e == 0x168) break;
    local_3e = local_3e + 4;
    if (0x168 < local_3e) {
      local_3e = 0x168;
    }
  }
  return local_18;
}


