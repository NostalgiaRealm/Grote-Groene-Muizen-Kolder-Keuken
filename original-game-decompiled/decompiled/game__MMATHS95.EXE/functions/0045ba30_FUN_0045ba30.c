
/* ==== FUN_0045ba30 @ 0045ba30 ==== 
 * signature: undefined __stdcall FUN_0045ba30(short param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0045ba30-0045bb2c
 */

void FUN_0045ba30(short param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  HRSRC hResInfo;
  int iVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  HGLOBAL hResData;
  undefined4 *puVar5;
  
  uVar1 = 1000;
  pvVar3 = (LPVOID)0x0;
  hResData = (HGLOBAL)0x0;
  if ((3 < (byte)DAT_005145bc) || (((byte)DAT_005145bc == 3 && (0x94 < DAT_005145bc._1_1_)))) {
    uVar1 = 4000;
  }
  if (DAT_0051bbd8 != 0) {
    uVar1 = uVar1 + (int)DAT_0051027c;
  }
  hResInfo = FindResourceA(DAT_00514350,(LPCSTR)(uVar1 & 0xffff),s_FontInfo_0051811c);
  if (hResInfo != (HRSRC)0x0) {
    hResData = LoadResource(DAT_00514350,hResInfo);
  }
  if (hResData != (HGLOBAL)0x0) {
    pvVar3 = LockResource(hResData);
  }
  if (pvVar3 == (LPVOID)0x0) {
    *param_2 = s_System_00518114._0_4_;
    *(undefined2 *)(param_2 + 1) = s_System_00518114._4_2_;
    *(char *)((int)param_2 + 6) = s_System_00518114[6];
    *param_3 = 0xfffffff4;
    *param_4 = 0;
  }
  else {
    puVar4 = (undefined4 *)((int)pvVar3 + param_1 * 0x30);
    puVar5 = puVar4;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar5;
      puVar5 = puVar5 + 1;
      param_2 = param_2 + 1;
    }
    *param_3 = puVar4[10];
    *param_4 = puVar4[0xb];
  }
  if (hResInfo != (HRSRC)0x0) {
    FreeResource(hResData);
  }
  return;
}


