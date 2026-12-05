//
//  NativeObjectConverter.h
//  BlueStackSDK
//
//  Created by Nagib Bin Azad on 27/11/26.
//

#import <Foundation/Foundation.h>
#import "NativeObjectListener.h"
#import "NativeObject.h"

@protocol MediationNativeAd;

NS_ASSUME_NONNULL_BEGIN

@interface NativeObjectConverter : NSObject

/// Builds the publisher-facing NativeObject from a mediation network's native ad.
/// `nativeObjectListener` is held weakly; the caller must keep it alive.
+ (NativeObject *)toNativeObject:(id<MediationNativeAd>)mediationAd
            nativeObjectListener:(id<NativeObjectListener>)nativeObjectListener;

@end

NS_ASSUME_NONNULL_END
