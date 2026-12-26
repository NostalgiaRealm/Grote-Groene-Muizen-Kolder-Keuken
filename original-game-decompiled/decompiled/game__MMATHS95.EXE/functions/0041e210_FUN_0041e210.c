
/* ==== FUN_0041e210 @ 0041e210 ==== 
 * signature: uint * __stdcall FUN_0041e210(uint * param_1, int param_2, int param_3)
 * body: 0041e210-0041e351
 */

uint * FUN_0041e210(uint *param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint *puVar2;
  HBITMAP pHVar3;
  int iVar4;
  uint *puVar5;
  void *local_8;
  HBITMAP local_4;
  
  uVar1 = 0;
  iVar4 = 0;
  local_8 = (void *)0x0;
  if (*(ushort *)((int)param_1 + 0xe) < 0x10) {
    iVar4 = param_1[8] << 2;
  }
  puVar5 = *(uint **)(param_2 + 0x48);
  if (param_3 != 0) goto LAB_0041e31f;
  if (puVar5 == (uint *)0x0) {
    puVar2 = FUN_0040ac10(*param_1 + iVar4);
    puVar5 = puVar2;
    if (puVar2 != (uint *)0x0) {
      FUN_00414aa0(param_1,(undefined4 *)*puVar2,*param_1);
      uVar1 = FUN_0041e080(param_2,(int *)puVar2);
      pHVar3 = CreateDIBSection(DAT_005193e4,(BITMAPINFO *)*puVar2,0,&local_8,(HANDLE)0x0,0);
      *(HBITMAP *)(param_2 + 0x3c) = pHVar3;
      if (pHVar3 == (HBITMAP)0x0) {
        uVar1 = 0;
        puVar5 = (uint *)0x0;
        FUN_0040b0f0(puVar2);
      }
      else {
        uVar1 = uVar1 | 0x400;
        *(uint **)(param_2 + 0x48) = puVar2;
      }
    }
  }
  else {
    puVar5 = FUN_0040ac10(*param_1 + iVar4);
    if (puVar5 != (uint *)0x0) {
      FUN_00414aa0(param_1,(undefined4 *)*puVar5,*param_1);
      uVar1 = FUN_0041e080(param_2,(int *)puVar5);
      local_4 = CreateDIBSection(DAT_005193e4,(BITMAPINFO *)*puVar5,0,&local_8,(HANDLE)0x0,0);
      if (local_4 != (HBITMAP)0x0) {
        uVar1 = uVar1 | 0x400;
        FUN_00413df0(param_2);
        *(uint **)(param_2 + 0x48) = puVar5;
        *(HBITMAP *)(param_2 + 0x3c) = local_4;
        goto LAB_0041e318;
      }
      FUN_0040b0f0(puVar5);
    }
    uVar1 = 0;
    puVar5 = (uint *)0x0;
  }
LAB_0041e318:
  *(undefined4 *)(param_2 + 0x44) = 0;
LAB_0041e31f:
  if (puVar5 != (uint *)0x0) {
    FUN_00414aa0(param_1,(undefined4 *)*puVar5,*param_1);
    if (param_3 == 0) {
      *(void **)(param_2 + 0x4c) = local_8;
    }
    *(ushort *)(param_2 + 0x32) = *(ushort *)(param_2 + 0x32) | uVar1 | 0x20;
  }
  return puVar5;
}


