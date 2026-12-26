
/* ==== FUN_1550_0566 @ 1550:0566 ==== 
 * signature: undefined __stdcall16far FUN_1550_0566(void)
 * body: 1550:0566-1550:0590;1550:05b0-1550:05bc;1550:05be-1550:05c4;1550:05c6-1550:05cc;1550:05ce-1550:05d4;1550:05d6-1550:05dc;1550:05de-1550:05e4;1550:05e6-1550:05ec;1550:05ee-1550:05f4;1550:05f6-1550:05fc;1550:05fe-1550:0604;1550:0606-1550:060c;1550:060e-1550:0614;1550:0616-1550:061c;1550:061e-1550:0624;1550:0626-1550:0661
 */

ulong __stdcall16far FUN_1550_0566(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined4 uVar2;
  ulong local_6;
  
  uVar2 = FUN_1010_0122(*param_1);
  switch(*(undefined1 *)((int)uVar2 + 0xe)) {
  case 1:
    local_6._0_2_ = 400;
    break;
  case 2:
    local_6._0_2_ = 0x191;
    break;
  case 3:
    local_6._0_2_ = 0x29;
    break;
  case 4:
    local_6._0_2_ = 100;
    break;
  case 5:
    local_6._0_2_ = 0x9d;
    break;
  case 6:
    local_6._0_2_ = 0x65;
    break;
  case 7:
    local_6._0_2_ = 0x192;
    break;
  case 8:
    local_6._0_2_ = 0x193;
    break;
  case 9:
    local_6._0_2_ = 0x45;
    break;
  case 10:
    local_6._0_2_ = 0x194;
    break;
  case 0xb:
    local_6._0_2_ = 0xdc;
    break;
  case 0xc:
    local_6._0_2_ = 0x217;
    break;
  case 0xd:
    local_6._0_2_ = 0x218;
    break;
  case 0xe:
    cVar1 = FUN_1178_13ca(*param_1);
    if (cVar1 == '\0') goto switchD_1550_058c_caseD_f;
    local_6._0_2_ = 99;
    break;
  case 0xf:
switchD_1550_058c_caseD_f:
    uVar2 = FUN_1010_0122(*param_1);
    return *(ulong *)((int)uVar2 + 0x20);
  default:
    local_6._0_2_ = 0x28;
  }
  local_6 = (ulong)(uint)local_6;
  return local_6;
}


