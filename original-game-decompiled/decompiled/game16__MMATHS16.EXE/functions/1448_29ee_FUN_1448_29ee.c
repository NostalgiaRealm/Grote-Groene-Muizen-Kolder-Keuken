
/* ==== FUN_1448_29ee @ 1448:29ee ==== 
 * signature: undefined __stdcall16far FUN_1448_29ee(void)
 * body: 1448:29ee-1448:2a34;1448:2a36-1448:2a50;1448:2a52-1448:2a66;1448:2a68-1448:2a74;1448:2a76-1448:2a8a
 */

undefined4 __stdcall16far
FUN_1448_29ee(uint *param_1,uint param_2,int param_3,int param_4,undefined2 param_5)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = 0;
  local_4 = 0;
  if ((param_3 < 0) ||
     ((((param_3 < 1 && (param_2 == 0)) || (0 < param_3)) || ((-1 < param_3 && (2 < param_2)))))) {
    uVar2 = 0x7d8;
    local_4 = 0x8004;
  }
  else {
    if ((param_2 == 1) && (param_3 == 0)) {
      if (*(char *)(param_4 + 0x16fb) == '\0') {
        param_4 = param_4 + 0x18;
      }
      else {
        param_4 = param_4 + 0x648;
      }
      bVar1 = *(byte *)(param_4 + 0x11);
    }
    else {
      if (*(char *)(param_4 + 0x16fb) == '\0') {
        param_4 = param_4 + 0x18;
      }
      else {
        param_4 = param_4 + 0x648;
      }
      bVar1 = *(byte *)(param_4 + 0x12);
    }
    *param_1 = (uint)bVar1;
    ((uint *)param_1)[1] = 0;
  }
  return CONCAT22(local_4,uVar2);
}


