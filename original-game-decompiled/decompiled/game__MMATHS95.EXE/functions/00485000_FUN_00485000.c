
/* ==== FUN_00485000 @ 00485000 ==== 
 * signature: undefined __stdcall FUN_00485000(undefined2 param_1, ushort param_2, int * param_3)
 * body: 00485000-00485489
 */

void FUN_00485000(undefined2 param_1,ushort param_2,int *param_3)

{
  short sVar1;
  ushort *pvIn;
  int iVar2;
  float10 fVar3;
  float10 extraout_ST0;
  undefined1 *puVar4;
  float local_d8;
  tagPOINT local_d0;
  double local_c8;
  undefined1 local_c0 [32];
  undefined1 local_a0 [32];
  CHAR local_80 [128];
  
  switch(param_1) {
  case 0xb6:
    iVar2 = FUN_00493a70((int)*(short *)*param_3,(int)((short *)*param_3)[1]);
    if (*(int *)(DAT_005193e0 + 0x134) != iVar2) {
      *(int *)(DAT_005193e0 + 0x134) = iVar2;
      *(uint *)(DAT_005193e0 + 0x130) = (uint)(*(int *)(DAT_005193e0 + 0x134) != DAT_005193b0);
      FUN_0041ca80();
      *(byte *)(DAT_005193e0 + 0x48) = *(byte *)(DAT_005193e0 + 0x48) | 1;
    }
    break;
  case 0xbe:
    if (DAT_005189a4 != 0) {
      FUN_00484f60(s_gsave_30_dict_begin_00518c0c);
      FUN_00484f60(s___curtrans_systemdict__currenttr_00518bd8);
      FUN_00484f60(s___settrans_systemdict__settransf_00518ba8);
      FUN_00484f60(s__catprocs__proc2_exch_cvlit_def__00518b70);
      FUN_00484f60(s__newproc_proc1_length_proc2_leng_00518b3c);
      FUN_00484f60(s_newproc_0_proc1_putinterval_newp_00518b0c);
      FUN_00484f60(s_length_proc2_putinterval_newproc_00518adc);
      FUN_00484f60(s__Negative_0__curtrans_exec_1__cu_00518aa4);
      FUN_00484f60(s_Negative___settransfer___1_exch_s_00518a5c);
      if ((DAT_005139e4 == 100) || (((byte)DAT_005139d8 & 0x10) == 0)) {
        local_d8 = 1.0;
      }
      else {
        local_d8 = (float)(int)DAT_005139e4 * 0.01;
      }
      local_c8 = (double)local_d8;
      iVar2 = GetDeviceCaps(DAT_005193e4,0x58);
      puVar4 = local_c0;
      if (DAT_0051c2b0 == 0) {
        fVar3 = (float10)iVar2 / ((float10)local_c8 * (float10)72.0);
      }
      else {
        __adj_fdivr_m32i();
        fVar3 = extraout_ST0;
      }
      FUN_00484fc0((float)fVar3,puVar4);
      FUN_00484fc0((float)fVar3 * -1.1,local_a0);
      wsprintfA(local_80,s_currentfont___s_0_0__s_0__M__str_00518a14,local_c0,local_c0,local_a0);
      FUN_00484f60(local_80);
      if (local_c8 != 1.0) {
        FUN_00484fc0(local_d8,local_c0);
        wsprintfA(local_80,s__s__s_scale_00518a04,local_c0,local_c0);
        FUN_00484f60(local_80);
      }
    }
    break;
  case 0xbf:
    if (DAT_005189a4 != 0) {
      FUN_00484f60(s_end_grestore_005189f0);
    }
    break;
  case 0xc0:
    if (DAT_005189a4 != 0) {
      pvIn = FUN_0040e030((int)(short)param_2 + 2);
      if (pvIn != (ushort *)0x0) {
        FUN_00414aa0((undefined4 *)*param_3,(undefined4 *)(pvIn + 1),(int)(short)param_2);
        *pvIn = param_2;
        Escape(DAT_005193e4,0x25,0,(LPCSTR)pvIn,(LPVOID)0x0);
        FUN_0040dd20((uint)pvIn);
      }
    }
    break;
  case 200:
    *(short *)(DAT_005193e0 + 0x1e) = (short)DAT_0050ed70 - *(short *)(DAT_005193e0 + 0x1a);
    *(short *)(DAT_005193e0 + 0x20) = (short)DAT_0050ed74 - *(short *)(DAT_005193e0 + 0x1c);
    *(undefined2 *)(DAT_005193e0 + 0x22) = *(undefined2 *)(*param_3 + 2);
    *(undefined2 *)(DAT_005193e0 + 0x24) = *(undefined2 *)*param_3;
    *(undefined4 *)(DAT_005193e0 + 0x10e) = 1;
    if (DAT_005187e8 != 0) {
      if ((*(byte *)(DAT_005193e0 + 0x24) & 3) != 0) {
        local_d0.x = DAT_0050ed70;
        local_d0.y = DAT_0050ed74;
        FUN_0048e3d0(&local_d0.x,&local_d0.y);
        LPtoDP(DAT_005193e4,&local_d0,1);
        wsprintfA(local_80,s_gsave__d__d_translate__d__d_scal_005189b8,local_d0.x,local_d0.y,
                  (-(uint)((*(ushort *)(DAT_005193e0 + 0x24) & 1) == 0) & 2) - 1,
                  (-(uint)((*(ushort *)(DAT_005193e0 + 0x24) & 2) == 0) & 2) - 1,-local_d0.x,
                  -local_d0.y);
        FUN_00484f60(local_80);
        *(undefined2 *)(DAT_005193e0 + 0x24) = 0x800;
      }
      sVar1 = *(short *)(DAT_005193e0 + 0x22);
      if (sVar1 == 0x5a) {
        *(byte *)(DAT_005193e0 + 0x25) = *(byte *)(DAT_005193e0 + 0x25) | 0x40;
      }
      else if (sVar1 == 0xb4) {
        *(byte *)(DAT_005193e0 + 0x25) = *(byte *)(DAT_005193e0 + 0x25) | 0x20;
      }
      else if (sVar1 == 0x10e) {
        *(byte *)(DAT_005193e0 + 0x25) = *(byte *)(DAT_005193e0 + 0x25) | 0x10;
      }
      else {
        *(byte *)(DAT_005193e0 + 0x25) = *(byte *)(DAT_005193e0 + 0x25) | 0x80;
      }
    }
    break;
  case 0xc9:
    if ((*(byte *)(DAT_005193e0 + 0x25) & 8) != 0) {
      FUN_00484f60(s_grestore_005189a8);
    }
    *(undefined2 *)(DAT_005193e0 + 0x1e) = 0;
    *(undefined2 *)(DAT_005193e0 + 0x20) = 0;
    *(undefined2 *)(DAT_005193e0 + 0x22) = 0;
    *(undefined2 *)(DAT_005193e0 + 0x24) = 0;
    *(undefined4 *)(DAT_005193e0 + 0x10e) = 1;
    break;
  case 0xca:
    iVar2 = FUN_004940c0(*(uint *)(*param_3 + 4));
    DAT_0050ed70 = iVar2 + *(short *)(DAT_00512fec + 0x32);
    iVar2 = FUN_004940c0(*(uint *)*param_3);
    DAT_0050ed74 = iVar2 + *(short *)(DAT_00512fec + 0x30);
  }
  return;
}


