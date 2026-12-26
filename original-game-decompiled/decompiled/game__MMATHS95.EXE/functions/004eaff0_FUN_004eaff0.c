
/* ==== FUN_004eaff0 @ 004eaff0 ==== 
 * signature: undefined __stdcall FUN_004eaff0(undefined4 * param_1, int param_2)
 * body: 004eaff0-004eb048
 */

void FUN_004eaff0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined4 *)FUN_004011d0(*param_1);
  if (puVar1 != (undefined4 *)0x0) {
    if (param_2 == 0x45) {
      uVar2 = 3;
    }
    else if (param_2 == 0x234) {
      uVar2 = 1;
    }
    else {
      if (param_2 != 0x235) {
        return;
      }
      uVar2 = 7;
    }
    *(undefined2 *)(puVar1 + 6) = uVar2;
    FUN_004ccd30(puVar1,*param_1);
    FUN_004421c0(*param_1,9);
  }
  return;
}


