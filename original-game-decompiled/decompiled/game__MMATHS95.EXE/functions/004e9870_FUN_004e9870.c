
/* ==== FUN_004e9870 @ 004e9870 ==== 
 * signature: undefined __stdcall FUN_004e9870(undefined4 * param_1, int param_2)
 * body: 004e9870-004e992e
 */

void FUN_004e9870(undefined4 *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = FUN_004e97e0(param_1);
  if (uVar2 != 0) {
    if (param_2 == -1) {
      FUN_004c8600((uint *)(uVar2 + 0x20),0xb,'\x01');
      FUN_0049f410((uint *)(uVar2 + 0x20),'\r',2,0);
    }
    else if (param_2 == -2) {
      FUN_004c8600((uint *)(uVar2 + 0x20),0xb,'\x01');
      FUN_0049f410((uint *)(uVar2 + 0x20),'\r',2,1);
    }
    else if (param_2 == 0) {
      FUN_004c8600((uint *)(uVar2 + 0x20),0xb,'\0');
    }
    else {
      puVar1 = (uint *)(uVar2 + 0x20);
      FUN_004c8600(puVar1,0xb,'\x01');
      FUN_0049f410(puVar1,'\r',2,2);
      if ((param_2 < 1) || (0xff < param_2)) {
        param_2 = 10;
      }
      *puVar1 = *puVar1 & 0xffffff | param_2 << 0x18;
    }
    FUN_00498080(*param_1,'\x01');
    FUN_004421c0(*param_1,9);
  }
  return;
}


