
/* ==== FUN_0041b880 @ 0041b880 ==== 
 * signature: uint * __stdcall FUN_0041b880(int param_1, short param_2)
 * body: 0041b880-0041ba31
 */

uint * FUN_0041b880(int param_1,short param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  HMODULE hInstance;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *unaff_ESI;
  int *piVar6;
  UINT uID;
  byte *lpBuffer;
  int cchBufferMax;
  byte *local_108;
  int local_104;
  byte local_100 [256];
  
  *DAT_00514398 = 0;
  puVar2 = DAT_00519524;
  if ((((DAT_0050f2e0 != (int *)0x0) && (param_2 == DAT_0050f244)) && (param_1 == DAT_0050f248)) &&
     ((*DAT_0050f2e0 != 0xffff && (*DAT_0050f2e0 != 0)))) {
    return unaff_ESI;
  }
  if (param_1 == 0x5041434b) {
    return unaff_ESI;
  }
  piVar6 = (int *)0x0;
  for (; DAT_00519524 != (undefined4 *)0x0; DAT_00519524 = (undefined4 *)*DAT_00519524) {
    piVar6 = (int *)FUN_0043dc80(param_1,param_2);
    if (piVar6 != (int *)0x0) {
      DAT_0050f244 = param_2;
      DAT_0050f248 = param_1;
      DAT_0050f2e0 = piVar6;
      break;
    }
  }
  if (piVar6 != (int *)0x0) {
    DAT_00519524 = puVar2;
    return unaff_ESI;
  }
  uVar5 = 0;
  DAT_00519524 = puVar2;
  if ((param_1 == 0x49434f4e) && (local_104 = FUN_00470f90(param_2), local_104 != 0)) {
    local_108 = (byte *)&local_104;
    uVar5 = 4;
  }
  if (((param_1 == 0x53545220) && (param_2 == -0x3ee0)) && (DAT_005145bc == 0xa03)) {
    lpBuffer = local_100 + 1;
    cchBufferMax = 0x100;
    uID = 0x202;
    hInstance = GetModuleHandleA(s_USER_EXE_00519528);
    uVar3 = LoadStringA(hInstance,uID,(LPSTR)lpBuffer,cchBufferMax);
    local_100[0] = (byte)uVar3;
    bVar1 = local_100[uVar3 & 0xff];
    while (bVar1 == 0x20) {
      local_100[0] = local_100[0] - 1;
      bVar1 = local_100[local_100[0]];
    }
    if (local_100[0] != 0) {
      local_108 = local_100;
      uVar5 = local_100[0] + 2;
    }
  }
  puVar4 = (uint *)0x0;
  if (uVar5 != 0) {
    puVar4 = FUN_00443c30();
    if (puVar4 == (uint *)0x0) goto LAB_0041ba13;
    uVar3 = FUN_0041ee20(puVar4,uVar5);
    if ((char)uVar3 != '\0') {
      FUN_00414aa0((undefined4 *)local_108,(undefined4 *)*puVar4,uVar5);
    }
  }
  if (puVar4 != (uint *)0x0) {
    return unaff_ESI;
  }
LAB_0041ba13:
  if (*DAT_00514398 == 0) {
    *DAT_00514398 = -0xc0;
  }
  return unaff_ESI;
}


