
/* ==== FUN_1570_010a @ 1570:010a ==== 
 * signature: undefined __stdcall16far FUN_1570_010a(void)
 * body: 1570:010a-1570:016e
 */

void __stdcall16far FUN_1570_010a(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = 3;
  local_4 = 0;
  if (DAT_1610_2d6a == 0x12) {
    uVar1 = 4;
  }
  else if (DAT_1610_2d6a == -0x2b) {
    uVar1 = 2;
  }
  else if ((((DAT_1610_2d6a < -0x74) || (-0x6c < DAT_1610_2d6a)) && (DAT_1610_2d6a != 0x1d)) &&
          (DAT_1610_2d6a != 1)) {
    local_4 = DAT_1610_2d6a;
  }
  else {
    uVar1 = 1;
  }
  FUN_1570_0098(param_1,local_4,uVar1,0x166);
  DAT_1610_2d6a = 0;
  return;
}


