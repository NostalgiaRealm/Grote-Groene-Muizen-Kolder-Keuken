
/* ==== FUN_00465310 @ 00465310 ==== 
 * signature: undefined __stdcall FUN_00465310(undefined2 * param_1)
 * body: 00465310-0046549c
 */

void FUN_00465310(undefined2 *param_1)

{
  char cVar1;
  UINT UVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined2 *puVar6;
  char local_124 [4];
  char local_120 [4];
  char local_11c [2];
  char cStack_11a;
  char cStack_119;
  CHAR local_104 [260];
  
  local_104[0] = '\0';
  FUN_00451450(local_104);
  if (local_104[0] == '\0') {
    *param_1 = 0;
    param_1[1] = 0x5dc;
    param_1[2] = 0x9c4;
    param_1[3] = 2;
    *(undefined4 *)(param_1 + 4) = s_MACRMX32_DLL_00519c34._0_4_;
    *(undefined4 *)(param_1 + 6) = s_MACRMX32_DLL_00519c34._4_4_;
    *(undefined4 *)(param_1 + 8) = s_MACRMX32_DLL_00519c34._8_4_;
    *(char *)(param_1 + 10) = s_MACRMX32_DLL_00519c34[0xc];
    *(undefined4 *)(param_1 + 0x86) = 0x60c20000;
    *(undefined4 *)(param_1 + 0x88) = 0xa79788d6;
    *(undefined4 *)(param_1 + 0x8a) = 0xd85cc184;
    *(undefined4 *)(param_1 + 0x8c) = 0xffffed02;
  }
  else {
    UVar2 = GetPrivateProfileIntA(s_Sound_00519c80,s_SpoolBufferAlloc_00519c88,0,local_104);
    *param_1 = (short)UVar2;
    UVar2 = GetPrivateProfileIntA(s_Sound_00519c80,s_HighSpoolBufferMs_00519c6c,0x5dc,local_104);
    param_1[1] = (short)UVar2;
    UVar2 = GetPrivateProfileIntA(s_Sound_00519c80,s_LowSpoolBufferMs_00519c58,0x9c4,local_104);
    param_1[2] = (short)UVar2;
    UVar2 = GetPrivateProfileIntA(s_Sound_00519c80,s_SpoolBufferCount_00519c44,2,local_104);
    param_1[3] = (ushort)UVar2;
    if (10 < (ushort)UVar2) {
      param_1[3] = 10;
    }
    GetPrivateProfileStringA
              (s_Sound_00519c80,s_DLLName_00519c2c,s_MACRMX32_DLL_00519c34,(LPSTR)(param_1 + 4),
               0x104,local_104);
    local_124[0] = s_SoundLevel0_00519c20[0];
    local_124[1] = s_SoundLevel0_00519c20[1];
    local_124[2] = s_SoundLevel0_00519c20[2];
    local_124[3] = s_SoundLevel0_00519c20[3];
    local_120[0] = s_SoundLevel0_00519c20[4];
    local_120[1] = s_SoundLevel0_00519c20[5];
    local_120[2] = s_SoundLevel0_00519c20[6];
    local_120[3] = s_SoundLevel0_00519c20[7];
    cVar3 = '\0';
    local_11c[0] = s_SoundLevel0_00519c20[8];
    local_11c[1] = s_SoundLevel0_00519c20[9];
    cStack_11a = s_SoundLevel0_00519c20[10];
    cStack_119 = s_SoundLevel0_00519c20[0xb];
    ppuVar4 = (undefined **)&DAT_00516ee8;
    puVar6 = param_1 + 0x86;
    do {
      cVar1 = cVar3 + '0';
      ppuVar5 = (undefined **)((int)ppuVar4 + 2);
      cVar3 = cVar3 + '\x01';
      cStack_11a = cVar1;
      UVar2 = GetPrivateProfileIntA(s_Sound_00519c80,local_124,(uint)*(ushort *)ppuVar4,local_104);
      *puVar6 = (short)UVar2;
      ppuVar4 = ppuVar5;
      puVar6 = puVar6 + 1;
    } while (ppuVar5 < &PTR_DAT_00516ef8);
  }
  return;
}


