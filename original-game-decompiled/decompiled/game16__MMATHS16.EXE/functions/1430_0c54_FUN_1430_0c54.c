
/* ==== FUN_1430_0c54 @ 1430:0c54 ==== 
 * signature: undefined __stdcall16far FUN_1430_0c54(void)
 * body: 1430:0c54-1430:0c9a;1430:0c9c-1430:0cbe;1430:0cc0-1430:0cd2;1430:0cd4-1430:0cea;1430:0cec-1430:0d33
 */

void __stdcall16far FUN_1430_0c54(int param_1,int param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_c [6];
  undefined2 local_6;
  int local_4;
  
  local_4 = param_1;
  iVar2 = param_1;
  if (param_1 < 4) {
    iVar2 = 4;
  }
  param_2 = iVar2 * 0x18 + param_2;
  local_6 = param_3;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_1010_0024(local_c,0);
    *(undefined4 *)(param_2 + -0x60) = *puVar1;
    *(undefined1 *)(param_2 + -0x4d) = 0;
    return;
  }
  if (param_1 == 1) {
    *(undefined1 *)(param_2 + -0x4b) = 0;
    *(undefined1 *)(param_2 + -0x50) = 0;
    return;
  }
  if (param_1 != 2) {
    if (param_1 == 3) {
      puVar1 = (undefined4 *)FUN_1010_0024(local_c,0);
      *(undefined4 *)(param_2 + -0x58) = *puVar1;
      *(undefined1 *)(param_2 + -0x4e) = 0;
      return;
    }
    if (param_1 != 4) {
      FUN_1068_0144((undefined4 *)(param_2 + -0x60),param_3);
      return;
    }
    puVar1 = (undefined4 *)FUN_1010_0024(local_c,0);
    *(undefined4 *)(param_2 + -0x5c) = *puVar1;
    *(undefined1 *)(param_2 + -0x4f) = 0;
    return;
  }
  *(undefined2 *)(param_2 + -0x54) = 0;
  *(undefined2 *)(param_2 + -0x52) = 0;
  *(undefined1 *)(param_2 + -0x4c) = 0;
  return;
}


