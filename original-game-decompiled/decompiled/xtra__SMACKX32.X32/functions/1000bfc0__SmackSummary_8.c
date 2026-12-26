
/* ==== _SmackSummary@8 @ 1000bfc0 ==== 
 * signature: undefined __stdcall _SmackSummary@8(int param_1, int * param_2)
 * body: 1000bfc0-1000c0f9
 */

void _SmackSummary_8(int param_1,int *param_2)

{
  DWORD DVar1;
  uint uVar2;
  
                    /* 0xbfc0  37  _SmackSummary@8 */
  FUN_1000c100(param_1);
  DVar1 = timeGetTime();
  *param_2 = DVar1 - *(int *)(param_1 + 0x490);
  param_2[1] = *(int *)(param_1 + 0x424);
  param_2[2] = *(int *)(param_1 + 0x494);
  param_2[3] = *(int *)(param_1 + 0x49c);
  param_2[4] = *(int *)(param_1 + 0x4a0);
  param_2[6] = *(int *)(param_1 + 0x4a4);
  param_2[7] = *(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x498);
  param_2[9] = *(int *)(param_1 + 0x478);
  param_2[8] = *(int *)(param_1 + 0x4a8);
  uVar2 = *(int *)(param_1 + 0x470) + *(int *)(param_1 + 0x478);
  if (uVar2 == 0) {
    param_2[10] = 0;
  }
  else {
    param_2[10] = (int)(((ulonglong)(uint)(*(int *)(param_1 + 0x46c) + *(int *)(param_1 + 0x474)) *
                        1000) / (ulonglong)uVar2);
  }
  param_2[0xb] = *(int *)(param_1 + 0x4ac);
  param_2[0xd] = *(int *)(param_1 + 0x4b4) + 1;
  param_2[0xc] = *(int *)(param_1 + 0x4b0);
  param_2[0xe] = *(int *)(param_1 + 0x4b8) + 1;
  param_2[0xf] = *(int *)(param_1 + 0x4bc);
  param_2[0x10] = *(int *)(param_1 + 0x4c0);
  param_2[0x11] = *(int *)(param_1 + 0x464);
  param_2[0x12] = *(int *)(param_1 + 0x47c);
  if (*(int *)(param_1 + 0x444) != -1) {
    param_2[5] = *(int *)(*(int *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4) + 0x34);
    return;
  }
  param_2[5] = 0;
  return;
}


