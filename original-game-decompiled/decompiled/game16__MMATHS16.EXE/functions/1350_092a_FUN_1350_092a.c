
/* ==== FUN_1350_092a @ 1350:092a ==== 
 * signature: undefined __stdcall16far FUN_1350_092a(void)
 * body: 1350:092a-1350:0960;1350:0962-1350:0a05
 */

undefined2 __stdcall16far FUN_1350_092a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  
  local_e = 0;
  uVar4 = FUN_1128_04ea(0x6e60,0x1608,param_1);
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar1 = (int)uVar4;
  if (*(int *)(iVar1 + 0x20) < 2) {
    iVar2 = FUN_1140_0538(0,uVar4);
    if (iVar2 == 0) {
      local_e = 0xff68;
    }
    else {
      FUN_1340_04ea();
      *(byte *)(iVar1 + 0x33) = *(byte *)(iVar1 + 0x33) | 1;
      FUN_1140_06ec();
      if ((*(byte *)(iVar1 + 0x33) & 4) == 0) {
        local_a = *(undefined4 *)(iVar1 + 0x40);
        local_c = 0;
      }
      else {
        local_a = 0;
        local_c = *(undefined2 *)(iVar1 + 0x38);
      }
      FUN_11c0_0461(local_c,local_a,*(undefined4 *)(iVar1 + 6),*(undefined4 *)(iVar1 + 10),param_2);
    }
  }
  else {
    local_e = 0xff6c;
  }
  return local_e;
}


