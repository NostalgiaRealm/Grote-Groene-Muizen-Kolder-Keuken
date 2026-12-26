
/* ==== FUN_0045cab0 @ 0045cab0 ==== 
 * signature: undefined __stdcall FUN_0045cab0(void)
 * body: 0045cab0-0045cc0f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045cab0(void)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = (uint)uVar1;
    uVar1 = uVar1 + 1;
    (&DAT_005142b0)[uVar2] = (HCURSOR)0x0;
  } while (uVar1 < 0x28);
  DAT_00514290 = (int *)FUN_0040dd10(0x44);
  if (DAT_00514290 != (int *)0x0) {
    *(undefined2 *)(*DAT_00514290 + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_00514290 + 0x42) = 0xff;
  }
  DAT_005142b0 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  FUN_00414aa0((undefined4 *)*DAT_00514290,DAT_0051437c,0x44);
  DAT_00514294 = (int *)FUN_0040dd10(0x44);
  if (DAT_00514294 != (int *)0x0) {
    *(undefined2 *)(*DAT_00514294 + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_00514294 + 0x42) = 0x1ff;
  }
  DAT_005142b4 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f01);
  DAT_00514298 = (int *)FUN_0040dd10(0x44);
  if (DAT_00514298 != (int *)0x0) {
    *(undefined2 *)(*DAT_00514298 + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_00514298 + 0x42) = 0x2ff;
  }
  _DAT_005142b8 = LoadCursorA(DAT_005145a0,s_CrossCursor_005181d4);
  DAT_0051429c = (int *)FUN_0040dd10(0x44);
  if (DAT_0051429c != (int *)0x0) {
    *(undefined2 *)(*DAT_0051429c + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_0051429c + 0x42) = 0x3ff;
  }
  _DAT_005142bc = LoadCursorA(DAT_005145a0,s_PlusCursor_005181c8);
  DAT_005142a0 = (int *)FUN_0040dd10(0x44);
  if (DAT_005142a0 != (int *)0x0) {
    *(undefined2 *)(*DAT_005142a0 + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_005142a0 + 0x42) = 0x4ff;
  }
  _DAT_005142c0 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  DAT_00518198 = LoadCursorA(DAT_005145a0,s_DragSingleCursor_005181b4);
  DAT_0051819c = LoadCursorA(DAT_005145a0,s_DragMultipleCursor_005181a0);
  return;
}


