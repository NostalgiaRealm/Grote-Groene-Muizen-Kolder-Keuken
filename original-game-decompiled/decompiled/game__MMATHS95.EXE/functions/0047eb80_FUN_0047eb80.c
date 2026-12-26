
/* ==== FUN_0047eb80 @ 0047eb80 ==== 
 * signature: undefined __stdcall FUN_0047eb80(short param_1)
 * body: 0047eb80-0047ec56
 */

void FUN_0047eb80(short param_1)

{
  short sVar1;
  int iVar2;
  UINT uHilite;
  bool bVar3;
  short local_2;
  
  sVar1 = DAT_00518728;
  if (param_1 != 0) {
    local_2 = 0;
    bVar3 = DAT_0051872c == 0;
    if (0 < DAT_0051872c) {
      do {
        if ((&DAT_0050e9f8)[local_2] == param_1) break;
        local_2 = local_2 + 1;
      } while (local_2 < DAT_0051872c);
      bVar3 = local_2 == DAT_0051872c;
    }
    if (bVar3) {
      param_1 = 0;
    }
    if (DAT_005183a8 == 0) {
      local_2 = local_2 + 1;
    }
    if (local_2 == 0) {
      local_2 = DAT_0051872c;
    }
  }
  if (param_1 == 0) {
    DAT_00518728 = 0;
    uHilite = 0x400;
    local_2 = sVar1;
  }
  else {
    uHilite = 0x480;
    DAT_00518728 = local_2;
  }
  if (local_2 != 0) {
    iVar2 = GetMenuItemCount(DAT_00514364);
    HiliteMenuItem(DAT_00514408,DAT_00514364,
                   ((int)(short)(ushort)(iVar2 != DAT_0051872c) + (int)local_2) - 1,uHilite);
  }
  *DAT_00514388 = param_1;
  return;
}


