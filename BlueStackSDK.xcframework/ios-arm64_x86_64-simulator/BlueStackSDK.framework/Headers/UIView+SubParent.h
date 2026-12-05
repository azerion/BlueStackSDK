//
//  UIView+SubParent.h
//
//
//  Created by Nagib Bin Azad on 17/7/23.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface UIView(SubParent)

/// Moves child views to new parent view
/// - Parameters:
///   - newParent: New parent view
///   - skipTagless: Whether to skip tagless views or not
- (void)addSubstituteParent:(UIView *)newParent skipTaglessViews:(BOOL)skipTagless;

/// Adds given view to parent view with same size
/// - Parameters:
///   - childView: Chid view to be added
- (void)addChildView:(UIView *)childView;

/// Resets the view by removing all of its subviews
- (void)resetView;

@end

NS_ASSUME_NONNULL_END
