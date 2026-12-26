
/* ==== FUN_004b8ac0 @ 004b8ac0 ==== 
 * signature: int __stdcall FUN_004b8ac0(int param_1)
 * body: 004b8ac0-004b8b19
 */

int FUN_004b8ac0(int param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = *(uint **)(param_1 + 8);
  if (puVar1 != (uint *)0x0) {
    switch(*(undefined4 *)(param_1 + 4)) {
    case 0x243:
    case 0x244:
    case 0x245:
    case 0x2ab:
      FUN_0040eb00(puVar1);
      break;
    default:
      iVar2 = -0x7ffbf444;
      break;
    case 0x24b:
    case 0x24c:
    case 0x24d:
      FUN_004bfdd0(puVar1);
      break;
    case 0x24e:
      FUN_004b9650(puVar1);
    }
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  return iVar2;
}


