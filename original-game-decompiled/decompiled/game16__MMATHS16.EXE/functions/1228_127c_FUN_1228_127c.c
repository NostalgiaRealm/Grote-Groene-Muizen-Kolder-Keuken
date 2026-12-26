
/* ==== FUN_1228_127c @ 1228:127c ==== 
 * signature: undefined __stdcall16far FUN_1228_127c(void)
 * body: 1228:127c-1228:128a;1228:128c-1228:1296;1228:1298-1228:12b4
 */

void __stdcall16far FUN_1228_127c(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    param_1 = 3;
  }
  else {
    if ((char)param_1 == param_1) {
      uVar2 = 0x41;
    }
    else {
      FUN_11d0_1336(0x81);
      uVar1 = (undefined1)((uint)param_1 >> 8);
      uVar2 = CONCAT11(uVar1,uVar1);
    }
    FUN_11d0_1336(uVar2);
  }
  FUN_11d0_1336(param_1);
  return;
}


