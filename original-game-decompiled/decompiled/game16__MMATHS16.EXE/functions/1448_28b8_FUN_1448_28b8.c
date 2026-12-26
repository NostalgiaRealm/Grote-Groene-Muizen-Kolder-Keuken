
/* ==== FUN_1448_28b8 @ 1448:28b8 ==== 
 * signature: undefined __stdcall16far FUN_1448_28b8(void)
 * body: 1448:28b8-1448:28fe;1448:2900-1448:2918;1448:291a-1448:292e;1448:2930-1448:293e;1448:2940-1448:2954
 */

undefined4 __stdcall16far
FUN_1448_28b8(undefined2 *param_1,uint param_2,int param_3,int param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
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
      uVar1 = *(undefined2 *)(param_4 + 4);
      uVar3 = *(undefined2 *)(param_4 + 6);
    }
    else {
      if (*(char *)(param_4 + 0x16fb) == '\0') {
        param_4 = param_4 + 0x18;
      }
      else {
        param_4 = param_4 + 0x648;
      }
      uVar1 = *(undefined2 *)(param_4 + 8);
      uVar3 = *(undefined2 *)(param_4 + 10);
    }
    *param_1 = uVar1;
    ((undefined2 *)param_1)[1] = uVar3;
  }
  return CONCAT22(local_4,uVar2);
}


