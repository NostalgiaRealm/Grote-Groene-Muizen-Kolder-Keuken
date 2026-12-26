
/* ==== FUN_004d7400 @ 004d7400 ==== 
 * signature: undefined4 __stdcall FUN_004d7400(undefined4 * param_1)
 * body: 004d7400-004d7450
 */

undefined4 FUN_004d7400(undefined4 *param_1)

{
  undefined2 uVar2;
  undefined4 uVar1;
  
  uVar2 = (undefined2)((uint)param_1 >> 0x10);
  switch(*param_1) {
  case 1:
    return CONCAT22(uVar2,0xe9);
  default:
    return CONCAT22(uVar2,0x1e5);
  case 3:
    return CONCAT22(uVar2,0x1ee);
  case 4:
    return CONCAT22(uVar2,0xf1);
  case 5:
    return CONCAT22(uVar2,0x9d);
  case 6:
    uVar1 = (**(code **)**(undefined4 **)param_1[1])((undefined4 *)param_1[1]);
    return uVar1;
  case 8:
    return CONCAT22(uVar2,0x1ed);
  case 9:
    return CONCAT22(uVar2,0x159);
  }
}


