
/* ==== FUN_10008270 @ 10008270 ==== 
 * signature: undefined4 __cdecl FUN_10008270(int param_1, int param_2)
 * body: 10008270-1000830e
 */

undefined4 __cdecl FUN_10008270(int param_1,int param_2)

{
  undefined2 uVar1;
  int *piVar2;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  
  uVar1 = *(undefined2 *)(*(int *)(param_1 + 4) + 0x94);
  switch(uVar1) {
  case 6:
    local_3 = 0x6d;
    break;
  default:
    local_3 = 0;
    local_4 = (undefined1)uVar1;
    goto LAB_100082f2;
  case 8:
    local_3 = 0x62;
    break;
  case 0xd:
    local_3 = 99;
    break;
  case 0x15:
    local_3 = 0x72;
    break;
  case 0x1b:
    local_3 = 0x65;
    break;
  case 0x20:
    local_3 = 0x73;
  }
  local_4 = 0x5c;
  local_2 = 0;
LAB_100082f2:
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar2 + 100))(piVar2,&local_4,param_2 + 0xc);
  return 0;
}


