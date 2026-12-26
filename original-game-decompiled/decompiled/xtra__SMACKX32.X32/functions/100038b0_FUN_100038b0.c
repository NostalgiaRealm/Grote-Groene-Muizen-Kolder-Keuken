
/* ==== FUN_100038b0 @ 100038b0 ==== 
 * signature: int __stdcall FUN_100038b0(int param_1)
 * body: 100038b0-10003b9d
 */

int FUN_100038b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_EDI;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_10016160,&local_4);
  if (iVar2 == 0) {
    switch(*(undefined4 *)(local_4 + 8)) {
    case 0:
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x9c) = 0x1b;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x80) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = 0x80000000;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x58) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c) = 0;
      *(undefined2 *)(*(int *)(param_1 + 4) + 0x8e) = 0;
      *(undefined2 *)(*(int *)(param_1 + 4) + 0x8c) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x6c) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0xfe) = 0;
      break;
    case 1:
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x9c) = 0x1b;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x80) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = 0x80000000;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x58) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c) = 0;
      *(undefined2 *)(*(int *)(param_1 + 4) + 0x8c) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0xfe) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x6c) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) = 0;
      iVar3 = FUN_10004470(param_1,local_4);
      break;
    case 2:
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x9c) = 0x1b;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x80) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = 0x80000000;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x58) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c) = 0;
      *(undefined2 *)(*(int *)(param_1 + 4) + 0x8c) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0xfe) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x6c) = 2;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) = 1;
      iVar3 = FUN_10004470(param_1,local_4);
      break;
    case 3:
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) = 0;
      iVar3 = FUN_10004510(param_1,local_4);
      break;
    case 4:
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) = 1;
      iVar3 = FUN_10004510(param_1,local_4);
      break;
    case 5:
      iVar3 = FUN_10006320(param_1);
      break;
    case 6:
      iVar3 = FUN_10005800(param_1,local_4);
      break;
    case 7:
      iVar3 = FUN_10007ea0(param_1,local_4);
      break;
    case 8:
      iVar3 = FUN_10007d80(param_1,local_4);
      break;
    case 9:
      iVar3 = FUN_10007f70(param_1,local_4);
      break;
    case 10:
      iVar3 = FUN_10006480(param_1,local_4);
      break;
    case 0xb:
      iVar3 = FUN_10007630(param_1);
      break;
    case 0xc:
      iVar3 = FUN_10008000(param_1,local_4);
      break;
    case 0xd:
      iVar3 = FUN_100076c0(param_1,local_4);
      break;
    case 0xe:
      iVar3 = FUN_10007c00(param_1,local_4);
      break;
    case 0xf:
      iVar3 = FUN_10007b50(param_1,local_4);
      break;
    case 0x10:
      iVar3 = FUN_10007990(param_1,local_4);
      break;
    case 0x11:
      iVar3 = FUN_10007a60(param_1,local_4);
      break;
    case 0x12:
      iVar3 = FUN_10007050(param_1,local_4);
      break;
    case 0x13:
      iVar3 = FUN_10006c80(param_1,local_4);
      break;
    case 0x14:
      iVar3 = FUN_10006640(param_1,local_4);
      break;
    case 0x15:
      iVar3 = FUN_10006600(param_1,local_4);
      break;
    case 0x16:
      iVar3 = FUN_100065c0(param_1,local_4);
      break;
    case 0x17:
      iVar3 = FUN_10006580(param_1,local_4);
      break;
    case 0x18:
      iVar3 = FUN_10006510(param_1,local_4);
      break;
    case 0x19:
      iVar3 = FUN_100042d0(param_1,local_4);
      break;
    case 0x1a:
      iVar3 = FUN_10008270(param_1,local_4);
      break;
    case 0x1b:
      iVar3 = FUN_10006680(param_1,local_4);
      break;
    case 0x1c:
      iVar3 = FUN_10006730(param_1,local_4);
      break;
    case 0x1d:
      iVar3 = FUN_100067e0(param_1,local_4);
      break;
    case 0x1e:
      iVar3 = FUN_100068a0(param_1,local_4);
      break;
    case 0x1f:
      iVar3 = FUN_10006960(param_1,local_4);
      break;
    case 0x20:
      iVar3 = FUN_10008350();
      break;
    default:
      iVar3 = -0x7ffbf437;
    }
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  return iVar3;
}


