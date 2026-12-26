
/* ==== FUN_1288_0bb4 @ 1288:0bb4 ==== 
 * signature: undefined __stdcall16far FUN_1288_0bb4(void)
 * body: 1288:0bb4-1288:0c28;1288:0c2a-1288:0c4e
 */

undefined4 __stdcall16far FUN_1288_0bb4(int param_1,long param_2,undefined2 param_3)

{
  bool bVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  long local_12;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  bVar1 = false;
  local_a = 0;
  do {
    lVar2 = FUN_1220_0000(4,&local_12,unaff_SS,param_3);
    if (lVar2 != 4) {
      return local_a;
    }
    lVar2 = FUN_1220_0000(4,0,&local_e,unaff_SS,param_3);
    if (lVar2 != 4) {
      return local_a;
    }
    uVar3 = CONCAT22(local_c,local_e);
    if (param_1 != 0) {
      uVar3 = FUN_1210_0020();
    }
    local_6 = uVar3;
    if (local_12 == param_2) {
      bVar1 = true;
      local_a = local_6;
    }
    else {
      lVar2 = FUN_1290_0550();
      if (lVar2 == -1) {
        return local_a;
      }
    }
  } while (!bVar1);
  return local_a;
}


