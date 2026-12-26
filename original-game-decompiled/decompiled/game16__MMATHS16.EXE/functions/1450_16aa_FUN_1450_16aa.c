
/* ==== FUN_1450_16aa @ 1450:16aa ==== 
 * signature: undefined __stdcall16far FUN_1450_16aa(void)
 * body: 1450:16aa-1450:172e
 */

void __stdcall16far FUN_1450_16aa(undefined1 *param_1,undefined1 *param_2,undefined2 param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 unaff_SS;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  FUN_1010_0546(&local_6,unaff_SS);
  FUN_1010_0592(*(undefined4 *)0x9152);
  cVar1 = FUN_10a0_24b6();
  if (cVar1 != '\0') {
    FUN_10a0_24ba();
  }
  local_c = CONCAT11(*param_2,*param_2);
  local_a = CONCAT11(param_2[1],param_2[1]);
  local_8 = CONCAT11(param_2[2],param_2[2]);
  uVar2 = FUN_1048_0238(&local_c,unaff_SS);
  *param_1 = uVar2;
  FUN_1010_0592(local_6);
  return;
}


