
/* ==== FUN_004d7480 @ 004d7480 ==== 
 * signature: undefined __stdcall FUN_004d7480(void)
 * body: 004d7480-004d75af
 */

void FUN_004d7480(void)

{
  undefined4 uVar1;
  bool bVar2;
  int local_4;
  
  bVar2 = false;
  if (DAT_0051087c == 1) {
    uVar1 = FUN_004d7400((undefined4 *)(*DAT_0051086c + -8 + DAT_00510874));
    FUN_00411c20(8,(int)(short)uVar1);
    return;
  }
  uVar1 = FUN_00435150(2,8,&local_4);
  if ((char)uVar1 == '\0') {
    return;
  }
  switch(*(undefined4 *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874)) {
  case 1:
    bVar2 = local_4 == 0xe9;
    break;
  case 2:
    bVar2 = local_4 == 0x1e5;
    break;
  case 3:
    bVar2 = local_4 == 0x1ee;
    break;
  case 4:
    if ((local_4 != 0xf1) && (local_4 != 0xd8)) {
      bVar2 = false;
      break;
    }
    goto LAB_004d759e;
  case 5:
    bVar2 = local_4 == 0x9d;
    break;
  case 6:
    bVar2 = local_4 == 0x1ee;
    break;
  case 8:
    bVar2 = local_4 == 0x1ed;
    break;
  case 9:
    if ((local_4 != 0x159) && (bVar2 = false, local_4 != 0xd8)) break;
LAB_004d759e:
    bVar2 = true;
  }
  FUN_00411c20(4,(int)bVar2);
  return;
}


